/*
 * XREFs of Controller_Address0OwnershipRelease @ 0x1C000ED40
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x1C00027C0 (WPP_RECORDER_SF_qq.c)
 *     _guard_dispatch_icall_nop @ 0x1C001A0D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Controller_Address0OwnershipRelease(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rax
  PWDF_DRIVER_GLOBALS v5; // rcx

  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_qq(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      1u,
      0x29u,
      (__int64)&WPP_21e3fdf02f8236f9af12c8a43723d87c_Traceguids,
      a1,
      a2);
  v3 = *(_QWORD *)(*(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015
                                                                                               + 1616))(
                                 WdfDriverGlobals,
                                 a1,
                                 off_1C001E0C8)
                             + 24)
                 + 208LL);
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v3,
         off_1C001E198);
  v5 = WdfDriverGlobals;
  *(_QWORD *)(v4 + 16) = 0LL;
  *(_QWORD *)(v4 + 24) = 0LL;
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1232))(v5, v3);
}
