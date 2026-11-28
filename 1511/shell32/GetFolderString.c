/*
 * XREFs of GetFolderString @ 0x180057FD8
 * Callers:
 *     GetFolderType @ 0x180057B74 (GetFolderType.c)
 *     ?_GetFolderIconPath@CFSFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@HPEAGHPEAH@Z @ 0x18021BBF0 (-_GetFolderIconPath@CFSFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@HPEAGHPEAH@Z.c)
 *     GetFolderGUID @ 0x18024488C (GetFolderGUID.c)
 *     ?_SetThumbnail@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x180285E88 (-_SetThumbnail@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_DiscoverLocalizedName@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEBUtagWIN32_FIND_DATA_EX@@PEAGI@Z @ 0x180460CE8 (-_DiscoverLocalizedName@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEBUtagWIN32_FIND_DATA_EX@@PE.c)
 *     ?_GetCustomClass@CFileSysItemString@@IEAAJPEAPEAG@Z @ 0x180461724 (-_GetCustomClass@CFileSysItemString@@IEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall GetFolderString(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 *a4, int a5)
{
  unsigned int v6; // r14d
  LPVOID pv; // [rsp+30h] [rbp-48h] BYREF

  v6 = 0;
  if ( (*(int (__fastcall **)(__int64, __int64, __int64, _QWORD, int, LPVOID *))(*(_QWORD *)a1 + 48LL))(
         a1,
         a2,
         a3,
         0LL,
         2,
         &pv) >= 0 )
  {
    LOBYTE(v6) = (int)StringCchCopyW(a4, a5, (const unsigned __int16 *)pv) >= 0;
    CoTaskMemFree(pv);
  }
  return v6;
}
