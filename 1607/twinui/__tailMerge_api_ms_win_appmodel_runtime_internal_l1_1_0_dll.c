/*
 * XREFs of __tailMerge_api_ms_win_appmodel_runtime_internal_l1_1_0_dll @ 0x1801D6920
 * Callers:
 *     __imp_load_GetAppModelVersion @ 0x1801D6900 (__imp_load_GetAppModelVersion.c)
 *     __imp_load_GetPackageContext @ 0x1801D6D60 (__imp_load_GetPackageContext.c)
 *     __imp_load_GetPackagePropertyString @ 0x1801D6D80 (__imp_load_GetPackagePropertyString.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180189F50 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_appmodel_runtime_internal_l1_1_0_dll(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_appmodel_runtime_internal_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
