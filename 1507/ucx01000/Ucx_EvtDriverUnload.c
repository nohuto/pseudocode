/*
 * XREFs of Ucx_EvtDriverUnload @ 0x1C0001D90
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventUnregister @ 0x1C0001240 (McGenEventUnregister.c)
 *     WPP_RECORDER_SF_q @ 0x1C000158C (WPP_RECORDER_SF_q.c)
 *     UsbSleepStudy_Uninitialize @ 0x1C001948C (UsbSleepStudy_Uninitialize.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019FD0 (_guard_dispatch_icall_nop.c)
 *     WppCleanupKm @ 0x1C00243FC (WppCleanupKm.c)
 */

ULONG __fastcall Ucx_EvtDriverUnload(__int64 a1)
{
  __int64 v2; // rax

  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_q(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      8u,
      0x15u,
      (__int64)&WPP_8549d7212b1a20ac803bc15872e7cbf9_Traceguids,
      a1);
  if ( *(_QWORD *)(g_WdfDriverUcxContext + 8) )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    *(_QWORD *)(g_WdfDriverUcxContext + 8) = 0LL;
  }
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 944))(WdfDriverGlobals, a1);
  WppCleanupKm(v2);
  if ( *(_BYTE *)(g_WdfDriverUcxContext + 44) )
    UsbSleepStudy_Uninitialize();
  return McGenEventUnregister(&Microsoft_Windows_USB_UCXHandle);
}
