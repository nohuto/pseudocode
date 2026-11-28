/*
 * XREFs of __tailMerge_ext_ms_win_appmodel_daxcore_l1_1_0_dll @ 0x18007C980
 * Callers:
 *     __imp_load_CheckAppXPackageBreakaway @ 0x18007C960 (__imp_load_CheckAppXPackageBreakaway.c)
 *     __imp_load_LoadAppExecutionAliasInfo @ 0x18007CA00 (__imp_load_LoadAppExecutionAliasInfo.c)
 *     __imp_load_CompleteAppExecutionAliasProcessCreation @ 0x18007CA20 (__imp_load_CompleteAppExecutionAliasProcessCreation.c)
 *     __imp_load_FreeAppExecutionAliasInfoWithLicenseRundown @ 0x18007CA40 (__imp_load_FreeAppExecutionAliasInfoWithLicenseRundown.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18006E0E0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_appmodel_daxcore_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_appmodel_daxcore_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
