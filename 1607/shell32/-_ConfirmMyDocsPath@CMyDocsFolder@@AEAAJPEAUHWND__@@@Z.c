/*
 * XREFs of ?_ConfirmMyDocsPath@CMyDocsFolder@@AEAAJPEAUHWND__@@@Z @ 0x1803786E0
 * Callers:
 *     ?CreateViewObject@CMyDocsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180377D10 (-CreateViewObject@CMyDocsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?GetCSIDLDisplayName@@YAJHPEAGI@Z @ 0x1803780E8 (-GetCSIDLDisplayName@@YAJHPEAGI@Z.c)
 */

__int64 __fastcall CMyDocsFolder::_ConfirmMyDocsPath(CMyDocsFolder *this, HWND a2)
{
  __int64 result; // rax
  __int64 v4; // rcx
  BOOL IsNetworkPathW; // eax
  WCHAR pszPath[264]; // [rsp+40h] [rbp-438h] BYREF
  WCHAR cTitle[264]; // [rsp+250h] [rbp-228h] BYREF

  result = SHGetFolderPathEx(&FOLDERID_Documents, 0x8000LL, 0LL, pszPath, 260);
  if ( (_DWORD)result )
  {
    SHGetFolderPathEx(&FOLDERID_Documents, 0x4000LL, 0LL, pszPath, 260);
    PathCompactPathW(0LL, pszPath, 0x190u);
    GetCSIDLDisplayName(v4, cTitle);
    IsNetworkPathW = PathIsNetworkPathW(pszPath);
    ShellMessageBoxW(g_hinst, a2, (LPCWSTR)(4245LL - IsNetworkPathW), cTitle, 0x10u, pszPath, cTitle);
    return 2147943623LL;
  }
  return result;
}
