/*
 * XREFs of __tailMerge_api_ms_win_shlwapi_winrt_storage_l1_1_1_dll @ 0x1801D6AA0
 * Callers:
 *     __imp_load_SHFillRectClr @ 0x1801D6A80 (__imp_load_SHFillRectClr.c)
 *     __imp_load_SHSetWindowBits @ 0x1801D6B20 (__imp_load_SHSetWindowBits.c)
 *     __imp_load_SHStringFromGUIDW @ 0x1801D6CE0 (__imp_load_SHStringFromGUIDW.c)
 *     __imp_load_SHInvokeCommandWithFlagsAndSite @ 0x1801D6D20 (__imp_load_SHInvokeCommandWithFlagsAndSite.c)
 *     __imp_load_SHRegisterClassW @ 0x1801D6E20 (__imp_load_SHRegisterClassW.c)
 *     __imp_load_StrRetToStrW @ 0x1801D6E40 (__imp_load_StrRetToStrW.c)
 *     __imp_load_FixSlashesAndColonW @ 0x1801D7450 (__imp_load_FixSlashesAndColonW.c)
 *     __imp_load_SHGetFileDescriptionW @ 0x1801D8310 (__imp_load_SHGetFileDescriptionW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180189F50 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_shlwapi_winrt_storage_l1_1_1_dll(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_shlwapi_winrt_storage_l1_1_1_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
