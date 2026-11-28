/*
 * XREFs of MPf_SetEndpointStatus @ 0x1C0017260
 * Callers:
 *     USBPORT_CloneDevice @ 0x1C0003BB8 (USBPORT_CloneDevice.c)
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C0013910 (USBPORT_iSetGlobalEndpointStateTx.c)
 *     USBPORT_SyncResetPipe @ 0x1C003A830 (USBPORT_SyncResetPipe.c)
 *     USBPORT_SyncResetPipeAndClearStall @ 0x1C003A990 (USBPORT_SyncResetPipeAndClearStall.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 *     _guard_dispatch_icall_nop @ 0x1C0021F60 (_guard_dispatch_icall_nop.c)
 */

void __fastcall MPf_SetEndpointStatus(__int64 a1, ULONG_PTR a2)
{
  KIRQL v4; // r14
  KIRQL v5; // al
  KSPIN_LOCK *v6; // rcx

  USBPORT_AssertSig(a2, *(_DWORD *)(a2 + 16), 0x50456368u);
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 1096) + 288LL) && (*(_DWORD *)(a1 + 1676) & 0x40) == 0 )
  {
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 4696));
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2336));
    v6 = (KSPIN_LOCK *)(a1 + 2336);
    if ( (*(_DWORD *)(a1 + 1332) & 2) != 0 )
    {
      KeReleaseSpinLock(v6, v5);
    }
    else
    {
      KeReleaseSpinLock(v6, v5);
      *(_DWORD *)(a2 + 72) = 0;
      (*(void (__fastcall **)(_QWORD, ULONG_PTR, _QWORD))(*(_QWORD *)(a1 + 1096) + 288LL))(
        *(_QWORD *)(a1 + 1088),
        a2 + 712,
        0LL);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 4696), v4);
  }
}
