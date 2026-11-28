/*
 * XREFs of __tailMerge_api_ms_win_core_shlwapi_legacy_l1_1_0_dll @ 0x180125C24
 * Callers:
 *     __imp_load_PathIsValidCharW @ 0x180125C18 (__imp_load_PathIsValidCharW.c)
 *     __imp_load_PathFindExtensionW @ 0x180125CA9 (__imp_load_PathFindExtensionW.c)
 *     __imp_load_PathGetDriveNumberW @ 0x180125CC1 (__imp_load_PathGetDriveNumberW.c)
 *     __imp_load_PathParseIconLocationW @ 0x180125CFD (__imp_load_PathParseIconLocationW.c)
 *     __imp_load_SHExpandEnvironmentStringsW @ 0x180125D09 (__imp_load_SHExpandEnvironmentStringsW.c)
 *     __imp_load_PathFindFileNameW @ 0x180125DB2 (__imp_load_PathFindFileNameW.c)
 *     __imp_load_PathFileExistsW @ 0x180125DBE (__imp_load_PathFileExistsW.c)
 *     __imp_load_PathRemoveExtensionW @ 0x180125E06 (__imp_load_PathRemoveExtensionW.c)
 *     __imp_load_PathIsFileSpecW @ 0x180125FDD (__imp_load_PathIsFileSpecW.c)
 *     __imp_load_PathUnquoteSpacesW @ 0x180126086 (__imp_load_PathUnquoteSpacesW.c)
 *     __imp_load_PathIsUNCW @ 0x1801260E6 (__imp_load_PathIsUNCW.c)
 *     __imp_load_PathMatchSpecExW @ 0x18012610A (__imp_load_PathMatchSpecExW.c)
 *     __imp_load_PathIsPrefixW @ 0x18012612E (__imp_load_PathIsPrefixW.c)
 *     __imp_load_PathCombineW @ 0x180126274 (__imp_load_PathCombineW.c)
 *     __imp_load_PathIsRelativeW @ 0x180126298 (__imp_load_PathIsRelativeW.c)
 *     __imp_load_PathRemoveFileSpecW @ 0x1801262A4 (__imp_load_PathRemoveFileSpecW.c)
 *     __imp_load_PathAppendW @ 0x1801262B0 (__imp_load_PathAppendW.c)
 *     __imp_load_PathCommonPrefixW @ 0x1801262D4 (__imp_load_PathCommonPrefixW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800BB480 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_core_shlwapi_legacy_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_api_ms_win_core_shlwapi_legacy_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
