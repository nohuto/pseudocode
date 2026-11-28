/*
 * XREFs of Controller_Address0OwnershipRelease @ 0x1C000F880
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x1C0002954 (WPP_RECORDER_SF_qq.c)
 *     _guard_dispatch_icall_nop @ 0x1C001B090 (_guard_dispatch_icall_nop.c)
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
      0x33u,
      (__int64)&WPP_d8fe45723075307edcbe6460c12a8414_Traceguids,
      a1,
      a2);
  v3 = *(_QWORD *)(*(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015
                                                                                               + 1616))(
                                 WdfDriverGlobals,
                                 a1,
                                 off_1C00200C8)
                             + 24)
                 + 256LL);
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v3,
         off_1C0020260);
  v5 = WdfDriverGlobals;
  *(_QWORD *)(v4 + 16) = 0LL;
  *(_QWORD *)(v4 + 24) = 0LL;
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1232))(v5, v3);
}
