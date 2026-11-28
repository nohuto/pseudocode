/*
 * XREFs of Controller_GetDumpData @ 0x1C0010024
 * Callers:
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x1C000EF80 (Controller_EvtDefaultIoInternalDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0001288 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0002828 (WPP_RECORDER_SF_qd.c)
 *     _guard_dispatch_icall_nop @ 0x1C001B090 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Controller_GetDumpData(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 (__fastcall *v5)(_QWORD); // rax
  unsigned int v7; // ebx
  int v8; // eax
  int v10; // [rsp+30h] [rbp-18h]

  v5 = *(__int64 (__fastcall **)(_QWORD))(a1 + 104);
  if ( v5 )
  {
    v8 = v5(*(_QWORD *)(a1 + 40));
    v7 = v8;
    if ( v8 < 0 )
    {
      v10 = v8;
      WPP_RECORDER_SF_qd(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        1u,
        0x4Bu,
        (__int64)&WPP_d8fe45723075307edcbe6460c12a8414_Traceguids,
        a1,
        v10);
    }
  }
  else
  {
    v7 = -1073741637;
    WPP_RECORDER_SF_(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      4u,
      1u,
      0x4Au,
      (__int64)&WPP_d8fe45723075307edcbe6460c12a8414_Traceguids);
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
           WdfDriverGlobals,
           a5,
           v7);
}
