/*
 * XREFs of UsbDevice_EvtTreePurgeIoInternalDeviceControl @ 0x1C000A240
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0001330 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_Lqq @ 0x1C0006F30 (WPP_RECORDER_SF_Lqq.c)
 *     WPP_RECORDER_SF_Lqqq @ 0x1C0007020 (WPP_RECORDER_SF_Lqqq.c)
 *     __security_check_cookie @ 0x1C0019EF0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019FD0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001A340 (memset.c)
 */

__int64 __fastcall UsbDevice_EvtTreePurgeIoInternalDeviceControl(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5)
{
  __int64 v7; // rsi
  __int64 v8; // r8
  __int64 v9; // r15
  PDEVICE_OBJECT v10; // rcx
  __int64 result; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // [rsp+20h] [rbp-98h]
  __int64 v16; // [rsp+28h] [rbp-90h]
  _QWORD v17[5]; // [rsp+50h] [rbp-68h] BYREF

  memset(v17, 0, sizeof(v17));
  LOWORD(v17[0]) = 40;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
    WdfDriverGlobals,
    a2,
    v17);
  v7 = *(_QWORD *)(v17[1] + 16LL);
  v9 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     v7,
                     off_1C001E0B8)
                 + 24);
  v10 = WPP_GLOBAL_Control;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    WPP_RECORDER_SF_Lqqq(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      v8,
      0x42u,
      (__int64)&WPP_ca3569ab30c1f6102bd0a7ec46f521c0_Traceguids,
      a5,
      a2,
      *(_QWORD *)(v9 + 40),
      v7);
    v10 = WPP_GLOBAL_Control;
  }
  if ( a5 == 4788307 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, _QWORD))(WdfFunctions_01015 + 1240))(
      WdfDriverGlobals,
      a1,
      0LL,
      0LL);
    result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2248))(
               WdfDriverGlobals,
               a2,
               *(_QWORD *)(v9 + 216));
    if ( (int)result < 0 )
    {
      WPP_RECORDER_SF_Lqq((__int64)WPP_GLOBAL_Control->DeviceExtension, v12, v13, v14, v15, v16);
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
        WdfDriverGlobals,
        a2,
        0LL);
      return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1232))(WdfDriverGlobals, a1);
    }
  }
  else
  {
    LODWORD(v16) = a5;
    WPP_RECORDER_SF_d(
      (__int64)v10->DeviceExtension,
      3u,
      1u,
      0x44u,
      (__int64)&WPP_ca3569ab30c1f6102bd0a7ec46f521c0_Traceguids,
      v16);
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
             WdfDriverGlobals,
             a2,
             3221225488LL);
  }
  return result;
}
