/*
 * XREFs of __tailMerge_api_ms_win_appmodel_runtime_l1_1_1_dll @ 0x180125353
 * Callers:
 *     __imp_load_PackageFamilyNameFromFullName @ 0x180125347 (__imp_load_PackageFamilyNameFromFullName.c)
 *     __imp_load_GetPackagesByPackageFamily @ 0x1801253CC (__imp_load_GetPackagesByPackageFamily.c)
 *     __imp_load_GetStagedPackageOrigin @ 0x1801253D8 (__imp_load_GetStagedPackageOrigin.c)
 *     __imp_load_ParseApplicationUserModelId @ 0x180125475 (__imp_load_ParseApplicationUserModelId.c)
 *     __imp_load_FindPackagesByPackageFamily @ 0x180125512 (__imp_load_FindPackagesByPackageFamily.c)
 *     __imp_load_GetPackageId @ 0x1801256C5 (__imp_load_GetPackageId.c)
 *     __imp_load_GetPackagePath @ 0x1801256D1 (__imp_load_GetPackagePath.c)
 *     __imp_load_FormatApplicationUserModelId @ 0x1801256E9 (__imp_load_FormatApplicationUserModelId.c)
 *     __imp_load_OpenPackageInfoByFullName @ 0x1801256F5 (__imp_load_OpenPackageInfoByFullName.c)
 *     __imp_load_GetPackageApplicationIds @ 0x180125701 (__imp_load_GetPackageApplicationIds.c)
 *     __imp_load_ClosePackageInfo @ 0x18012570D (__imp_load_ClosePackageInfo.c)
 *     __imp_load_GetPackageFullName @ 0x18012582E (__imp_load_GetPackageFullName.c)
 *     __imp_load_GetPackageFamilyName @ 0x18012583A (__imp_load_GetPackageFamilyName.c)
 *     __imp_load_GetPackageInfo @ 0x180125846 (__imp_load_GetPackageInfo.c)
 *     __imp_load_GetCurrentPackageInfo @ 0x180125852 (__imp_load_GetCurrentPackageInfo.c)
 *     __imp_load_PackageIdFromFullName @ 0x180125876 (__imp_load_PackageIdFromFullName.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800BB480 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_appmodel_runtime_l1_1_1_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_api_ms_win_appmodel_runtime_l1_1_1_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
