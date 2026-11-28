/*
 * XREFs of __tailMerge_ext_ms_win_appmodel_daxcore_l1_1_1_dll @ 0x18008843E
 * Callers:
 *     __imp_load_CheckAppXPackageBreakaway @ 0x180088432 (__imp_load_CheckAppXPackageBreakaway.c)
 *     __imp_load_LoadAppExecutionAliasInfo @ 0x1800884B7 (__imp_load_LoadAppExecutionAliasInfo.c)
 *     __imp_load_CompleteAppExecutionAliasProcessCreation @ 0x1800884C3 (__imp_load_CompleteAppExecutionAliasProcessCreation.c)
 *     __imp_load_FreeAppExecutionAliasInfoWithLicenseRundown @ 0x1800884CF (__imp_load_FreeAppExecutionAliasInfoWithLicenseRundown.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180070D50 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_appmodel_daxcore_l1_1_1_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_appmodel_daxcore_l1_1_1_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
