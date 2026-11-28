/*
 * XREFs of _UcxControllerSetFailed @ 0x1C000E8B0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0001608 (WPP_RECORDER_SF_q.c)
 *     UsbDevice_Disconnect @ 0x1C0007D50 (UsbDevice_Disconnect.c)
 *     StateMachineEngine_EventAdd @ 0x1C0012FA0 (StateMachineEngine_EventAdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C001B090 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UcxControllerSetFailed(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi

  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a2,
         off_1C0020070);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 964), 1, 0) )
    return WPP_RECORDER_SF_q(
             (__int64)WPP_GLOBAL_Control->DeviceExtension,
             4u,
             1u,
             0x23u,
             (__int64)&WPP_d8fe45723075307edcbe6460c12a8414_Traceguids,
             a2);
  WPP_RECORDER_SF_q(
    (__int64)WPP_GLOBAL_Control->DeviceExtension,
    4u,
    1u,
    0x24u,
    (__int64)&WPP_d8fe45723075307edcbe6460c12a8414_Traceguids,
    a2);
  UsbDevice_Disconnect(*(_QWORD *)(*(_QWORD *)(v3 + 304) + 8LL), 0);
  return StateMachineEngine_EventAdd(v3 + 464, 3957588112LL);
}
