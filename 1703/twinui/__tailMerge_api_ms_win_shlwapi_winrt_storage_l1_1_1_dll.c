/*
 * XREFs of __tailMerge_api_ms_win_shlwapi_winrt_storage_l1_1_1_dll @ 0x180125F58
 * Callers:
 *     __imp_load_SHFillRectClr @ 0x180125F4C (__imp_load_SHFillRectClr.c)
 *     __imp_load_SHSetWindowBits @ 0x180125FD1 (__imp_load_SHSetWindowBits.c)
 *     __imp_load_SHInvokeCommandWithFlagsAndSite @ 0x1801260AA (__imp_load_SHInvokeCommandWithFlagsAndSite.c)
 *     __imp_load_SHRegisterClassW @ 0x1801260CE (__imp_load_SHRegisterClassW.c)
 *     __imp_load_StrRetToStrW @ 0x1801260DA (__imp_load_StrRetToStrW.c)
 *     __imp_load_SHStringFromGUIDW @ 0x1801262E0 (__imp_load_SHStringFromGUIDW.c)
 *     __imp_load_FixSlashesAndColonW @ 0x1801264E4 (__imp_load_FixSlashesAndColonW.c)
 *     __imp_load_SHGetFileDescriptionW @ 0x180126B83 (__imp_load_SHGetFileDescriptionW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800BB480 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_shlwapi_winrt_storage_l1_1_1_dll(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_api_ms_win_shlwapi_winrt_storage_l1_1_1_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
