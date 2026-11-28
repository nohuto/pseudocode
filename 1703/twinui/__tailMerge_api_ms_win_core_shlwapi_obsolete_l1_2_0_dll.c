/*
 * XREFs of __tailMerge_api_ms_win_core_shlwapi_obsolete_l1_2_0_dll @ 0x180125A65
 * Callers:
 *     __imp_load_StrCmpIW @ 0x180125A59 (__imp_load_StrCmpIW.c)
 *     __imp_load_QISearch @ 0x180125B6F (__imp_load_QISearch.c)
 *     __imp_load_StrChrW @ 0x180125C0C (__imp_load_StrChrW.c)
 *     __imp_load_StrChrIW @ 0x180125C9D (__imp_load_StrChrIW.c)
 *     __imp_load_StrCmpICW @ 0x180125CB5 (__imp_load_StrCmpICW.c)
 *     __imp_load_StrCmpW @ 0x180125D15 (__imp_load_StrCmpW.c)
 *     __imp_load_StrCmpNW @ 0x180125DA6 (__imp_load_StrCmpNW.c)
 *     __imp_load_StrCmpNIW @ 0x180125DFA (__imp_load_StrCmpNIW.c)
 *     __imp_load_StrCmpNCA @ 0x1801260C2 (__imp_load_StrCmpNCA.c)
 *     __imp_load_StrStrIW @ 0x1801260F2 (__imp_load_StrStrIW.c)
 *     __imp_load_StrCmpNICW @ 0x1801260FE (__imp_load_StrCmpNICW.c)
 *     __imp_load_StrCmpCW @ 0x180126280 (__imp_load_StrCmpCW.c)
 *     __imp_load_StrDupW @ 0x1801262BC (__imp_load_StrDupW.c)
 *     __imp_load_StrToIntW @ 0x1801264D8 (__imp_load_StrToIntW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800BB480 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_core_shlwapi_obsolete_l1_2_0_dll(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_api_ms_win_core_shlwapi_obsolete_l1_2_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
