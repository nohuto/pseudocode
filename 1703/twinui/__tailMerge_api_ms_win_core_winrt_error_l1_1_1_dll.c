/*
 * XREFs of __tailMerge_api_ms_win_core_winrt_error_l1_1_1_dll @ 0x1800FEF3A
 * Callers:
 *     __imp_load_RoOriginateErrorW @ 0x1800FEF2E (__imp_load_RoOriginateErrorW.c)
 *     __imp_load_RoOriginateError @ 0x1800FEFD8 (__imp_load_RoOriginateError.c)
 *     __imp_load_RoGetMatchingRestrictedErrorInfo @ 0x18012102A (__imp_load_RoGetMatchingRestrictedErrorInfo.c)
 *     __imp_load_SetRestrictedErrorInfo @ 0x180121036 (__imp_load_SetRestrictedErrorInfo.c)
 *     __imp_load_RoTransformError @ 0x180121060 (__imp_load_RoTransformError.c)
 *     __imp_load_IsErrorPropagationEnabled @ 0x18012106C (__imp_load_IsErrorPropagationEnabled.c)
 *     __imp_load_RoReportFailedDelegate @ 0x180121090 (__imp_load_RoReportFailedDelegate.c)
 *     __imp_load_GetRestrictedErrorInfo @ 0x18012109C (__imp_load_GetRestrictedErrorInfo.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800BB480 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_core_winrt_error_l1_1_1_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_api_ms_win_core_winrt_error_l1_1_1_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
