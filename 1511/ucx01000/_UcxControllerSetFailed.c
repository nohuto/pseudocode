/*
 * XREFs of _UcxControllerSetFailed @ 0x1C000E060
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C000158C (WPP_RECORDER_SF_q.c)
 *     UsbDevice_Disconnect @ 0x1C0007A50 (UsbDevice_Disconnect.c)
 *     StateMachineEngine_EventAdd @ 0x1C00122B0 (StateMachineEngine_EventAdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C001A660 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UcxControllerSetFailed(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi

  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a2,
         off_1C001F168);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 916), 1, 0) )
    return WPP_RECORDER_SF_q(
             (__int64)WPP_GLOBAL_Control->DeviceExtension,
             4u,
             1u,
             0x22u,
             (__int64)&WPP_bc0f9b4b236cd01284f2f3e857affa9f_Traceguids,
             a2);
  WPP_RECORDER_SF_q(
    (__int64)WPP_GLOBAL_Control->DeviceExtension,
    4u,
    1u,
    0x23u,
    (__int64)&WPP_bc0f9b4b236cd01284f2f3e857affa9f_Traceguids,
    a2);
  UsbDevice_Disconnect(*(_QWORD *)(*(_QWORD *)(v3 + 256) + 8LL), 0);
  return StateMachineEngine_EventAdd(v3 + 416, 3957588112LL);
}
