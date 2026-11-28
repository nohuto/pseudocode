/*
 * XREFs of UsbDevice_UnregisterCompositeDevice @ 0x1C0009D38
 * Callers:
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x1C000E3F0 (Controller_EvtDefaultIoInternalDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0001268 (WPP_RECORDER_SF_.c)
 *     _guard_dispatch_icall_nop @ 0x1C001A660 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UsbDevice_UnregisterCompositeDevice(__int64 a1, __int64 a2)
{
  KSPIN_LOCK *v2; // rsi
  KIRQL v5; // al
  __int64 v6; // rbp
  unsigned int v7; // ebx

  v2 = (KSPIN_LOCK *)(a1 + 336);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 336));
  v6 = *(_QWORD *)(a1 + 328);
  v7 = 0;
  if ( v6 )
  {
    *(_QWORD *)(a1 + 328) = 0LL;
    *(_QWORD *)(a1 + 320) = 0LL;
    *(_DWORD *)(a1 + 312) = 0;
    KeReleaseSpinLock(v2, v5);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, v6);
  }
  else
  {
    KeReleaseSpinLock(v2, v5);
    WPP_RECORDER_SF_(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      5u,
      0x3Au,
      (__int64)&WPP_e05449619918abc53a6f1a559638171b_Traceguids);
    v7 = -1073741436;
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
           WdfDriverGlobals,
           a2,
           v7);
}
