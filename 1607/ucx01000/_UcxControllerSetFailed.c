/*
 * XREFs of _UcxControllerSetFailed @ 0x1C000E0A0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C000158C (WPP_RECORDER_SF_q.c)
 *     UsbDevice_Disconnect @ 0x1C0007AA0 (UsbDevice_Disconnect.c)
 *     StateMachineEngine_EventAdd @ 0x1C0012300 (StateMachineEngine_EventAdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C001A0D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UcxControllerSetFailed(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi

  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a2,
         off_1C001E070);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 916), 1, 0) )
    return WPP_RECORDER_SF_q(
             (__int64)WPP_GLOBAL_Control->DeviceExtension,
             4u,
             1u,
             0x22u,
             (__int64)&WPP_21e3fdf02f8236f9af12c8a43723d87c_Traceguids,
             a2);
  WPP_RECORDER_SF_q(
    (__int64)WPP_GLOBAL_Control->DeviceExtension,
    4u,
    1u,
    0x23u,
    (__int64)&WPP_21e3fdf02f8236f9af12c8a43723d87c_Traceguids,
    a2);
  UsbDevice_Disconnect(*(_QWORD *)(*(_QWORD *)(v3 + 256) + 8LL), 0);
  return StateMachineEngine_EventAdd(v3 + 416, 3957588112LL);
}
