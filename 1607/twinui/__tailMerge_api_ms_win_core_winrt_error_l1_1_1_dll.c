/*
 * XREFs of __tailMerge_api_ms_win_core_winrt_error_l1_1_1_dll @ 0x1801AB600
 * Callers:
 *     __imp_load_RoOriginateErrorW @ 0x1801AB5E0 (__imp_load_RoOriginateErrorW.c)
 *     __imp_load_RoOriginateError @ 0x1801AB6E0 (__imp_load_RoOriginateError.c)
 *     __imp_load_RoGetMatchingRestrictedErrorInfo @ 0x1801CE440 (__imp_load_RoGetMatchingRestrictedErrorInfo.c)
 *     __imp_load_SetRestrictedErrorInfo @ 0x1801CE460 (__imp_load_SetRestrictedErrorInfo.c)
 *     __imp_load_RoReportFailedDelegate @ 0x1801CE560 (__imp_load_RoReportFailedDelegate.c)
 *     __imp_load_RoTransformError @ 0x1801CE580 (__imp_load_RoTransformError.c)
 *     __imp_load_IsErrorPropagationEnabled @ 0x1801CE5A0 (__imp_load_IsErrorPropagationEnabled.c)
 *     __imp_load_GetRestrictedErrorInfo @ 0x1801CE620 (__imp_load_GetRestrictedErrorInfo.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180189F50 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_core_winrt_error_l1_1_1_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_core_winrt_error_l1_1_1_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
