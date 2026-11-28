/*
 * XREFs of MPf_Get32BitFrameNumber @ 0x1C000B824
 * Callers:
 *     USBPORT_SetEp_REMOVE @ 0x1C0009314 (USBPORT_SetEp_REMOVE.c)
 *     USBPORT_Core_iEndpointPaused @ 0x1C000E778 (USBPORT_Core_iEndpointPaused.c)
 *     USBPORT_SetEp_PAUSE @ 0x1C000EBE0 (USBPORT_SetEp_PAUSE.c)
 *     USBPORT_IsochTransfer @ 0x1C0020E70 (USBPORT_IsochTransfer.c)
 *     USBPORT_InitializeIsoTransfer @ 0x1C00214E8 (USBPORT_InitializeIsoTransfer.c)
 *     USBPORT_GetCurrentFrame @ 0x1C0021D80 (USBPORT_GetCurrentFrame.c)
 *     USBPORT_UserClearRootPortFeature @ 0x1C0039590 (USBPORT_UserClearRootPortFeature.c)
 *     USBPORT_UserSetRootPortFeature @ 0x1C0039A40 (USBPORT_UserSetRootPortFeature.c)
 *     USBPORT_UserGetBusStatistics0 @ 0x1C003DF9C (USBPORT_UserGetBusStatistics0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0021F60 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MPf_Get32BitFrameNumber(__int64 a1)
{
  unsigned int v1; // ebx
  KSPIN_LOCK *v3; // rsi
  KIRQL v4; // r14
  KIRQL v5; // dl
  KSPIN_LOCK *v6; // rcx

  v1 = 0;
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 1096) + 232LL) )
  {
    v3 = (KSPIN_LOCK *)(a1 + 4696);
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 4696));
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2336));
    v6 = (KSPIN_LOCK *)(a1 + 2336);
    if ( (*(_DWORD *)(a1 + 1332) & 2) != 0 )
    {
      v1 = -1;
      KeReleaseSpinLock(v6, v5);
    }
    else
    {
      KeReleaseSpinLock(v6, v5);
      if ( (*(_DWORD *)(a1 + 1676) & 0x46) != 0 )
        v1 = -1;
      else
        v1 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(a1 + 1096) + 232LL))(*(_QWORD *)(a1 + 1088));
    }
    KeReleaseSpinLock(v3, v4);
  }
  return v1;
}
