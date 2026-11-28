/*
 * XREFs of USBPORT_TurnUsbControllerOff @ 0x1C0003574
 * Callers:
 *     USBPORT_FdoDevicePowerState @ 0x1C0002C28 (USBPORT_FdoDevicePowerState.c)
 * Callees:
 *     MPf_StopController @ 0x1C0003684 (MPf_StopController.c)
 *     USBPORT_Core_ZapAllEndpoints @ 0x1C00037D8 (USBPORT_Core_ZapAllEndpoints.c)
 *     MPf_StopControllerWithInterrupts @ 0x1C00038B0 (MPf_StopControllerWithInterrupts.c)
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 *     USBPORT_MpInterrupts @ 0x1C001823C (USBPORT_MpInterrupts.c)
 */

void __fastcall USBPORT_TurnUsbControllerOff(__int64 a1)
{
  ULONG_PTR v1; // rdi
  __int64 v3; // rdx
  __int64 v4; // rcx
  KIRQL v5; // al
  __int64 v6; // rdx
  KIRQL v7; // al

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1);
  if ( (*(_DWORD *)(v1 + 1676) & 2) == 0 )
  {
    v3 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v3 + 40) )
    {
      v4 = *(_QWORD *)(v3 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
      *(_DWORD *)v4 = 1717989187;
      *(_QWORD *)(v4 + 8) = 0LL;
      *(_QWORD *)(v4 + 16) = 0LL;
      *(_QWORD *)(v4 + 24) = 0LL;
    }
    if ( (*(_DWORD *)(v1 + 1324) & 1) != 0 )
      MPf_StopControllerWithInterrupts(v1);
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
    *(_DWORD *)(v1 + 1332) |= 1u;
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v5);
    if ( (*(_DWORD *)(v1 + 1324) & 1) != 0 )
    {
      USBPORT_MpInterrupts(a1, 0LL);
      _InterlockedAnd((volatile signed __int32 *)(v1 + 1324), 0xFFFFFFFE);
      USBPORT_Core_ZapAllEndpoints(a1);
      LOBYTE(v6) = 1;
      MPf_StopController(v1, v6);
    }
    *(_DWORD *)(v1 + 1676) &= ~4u;
    _InterlockedAnd((volatile signed __int32 *)(v1 + 1324), 0xFFFFFFFD);
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4696));
    *(_DWORD *)(v1 + 1676) |= 2u;
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4696), v7);
  }
}
