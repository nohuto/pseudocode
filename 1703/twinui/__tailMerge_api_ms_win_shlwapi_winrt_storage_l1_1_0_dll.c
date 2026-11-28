/*
 * XREFs of __tailMerge_api_ms_win_shlwapi_winrt_storage_l1_1_0_dll @ 0x1801258B2
 * Callers:
 *     __imp_load_AssocCreate @ 0x1801258A6 (__imp_load_AssocCreate.c)
 *     __imp_load_IUnknown_GetWindow @ 0x1801259B0 (__imp_load_IUnknown_GetWindow.c)
 *     __imp_load_SHPinDllOfCLSID @ 0x180125ADE (__imp_load_SHPinDllOfCLSID.c)
 *     __imp_load_SHCreateWorkerWindowW @ 0x180125B7B (__imp_load_SHCreateWorkerWindowW.c)
 *     __imp_load_PathCompactPathExW @ 0x180125CF1 (__imp_load_PathCompactPathExW.c)
 *     __imp_load_PathRemoveArgsW @ 0x18012607A (__imp_load_PathRemoveArgsW.c)
 *     __imp_load_ShellMessageBoxW @ 0x180126092 (__imp_load_ShellMessageBoxW.c)
 *     __imp_load_SHIsChildOrSelf @ 0x180126116 (__imp_load_SHIsChildOrSelf.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800BB480 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_shlwapi_winrt_storage_l1_1_0_dll(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_api_ms_win_shlwapi_winrt_storage_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
