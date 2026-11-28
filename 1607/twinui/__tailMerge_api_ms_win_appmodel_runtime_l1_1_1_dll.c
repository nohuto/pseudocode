/*
 * XREFs of __tailMerge_api_ms_win_appmodel_runtime_l1_1_1_dll @ 0x1801D58A0
 * Callers:
 *     __imp_load_PackageFamilyNameFromFullName @ 0x1801D5880 (__imp_load_PackageFamilyNameFromFullName.c)
 *     __imp_load_GetPackagesByPackageFamily @ 0x1801D5920 (__imp_load_GetPackagesByPackageFamily.c)
 *     __imp_load_GetStagedPackageOrigin @ 0x1801D5940 (__imp_load_GetStagedPackageOrigin.c)
 *     __imp_load_ParseApplicationUserModelId @ 0x1801D5A20 (__imp_load_ParseApplicationUserModelId.c)
 *     __imp_load_FindPackagesByPackageFamily @ 0x1801D5A60 (__imp_load_FindPackagesByPackageFamily.c)
 *     __imp_load_GetPackagePathByFullName @ 0x1801D5A80 (__imp_load_GetPackagePathByFullName.c)
 *     __imp_load_OpenPackageInfoByFullName @ 0x1801D5B80 (__imp_load_OpenPackageInfoByFullName.c)
 *     __imp_load_GetPackageInfo @ 0x1801D5BA0 (__imp_load_GetPackageInfo.c)
 *     __imp_load_ClosePackageInfo @ 0x1801D5BC0 (__imp_load_ClosePackageInfo.c)
 *     __imp_load_GetPackageId @ 0x1801D5C80 (__imp_load_GetPackageId.c)
 *     __imp_load_GetPackagePath @ 0x1801D5CA0 (__imp_load_GetPackagePath.c)
 *     __imp_load_GetPackageApplicationIds @ 0x1801D5CC0 (__imp_load_GetPackageApplicationIds.c)
 *     __imp_load_GetPackageFullName @ 0x1801D5E40 (__imp_load_GetPackageFullName.c)
 *     __imp_load_GetPackageFamilyName @ 0x1801D5E60 (__imp_load_GetPackageFamilyName.c)
 *     __imp_load_FormatApplicationUserModelId @ 0x1801D5E80 (__imp_load_FormatApplicationUserModelId.c)
 *     __imp_load_GetCurrentPackageInfo @ 0x1801D5EA0 (__imp_load_GetCurrentPackageInfo.c)
 *     __imp_load_PackageIdFromFullName @ 0x1801D5EE0 (__imp_load_PackageIdFromFullName.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180189F50 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_appmodel_runtime_l1_1_1_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_appmodel_runtime_l1_1_1_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
