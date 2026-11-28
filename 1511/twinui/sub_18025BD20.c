/*
 * XREFs of sub_18025BD20 @ 0x18025BD20
 * Callers:
 *     sub_18023E8B0 @ 0x18023E8B0 (sub_18023E8B0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18024D84C @ 0x18024D84C (sub_18024D84C.c)
 *     sub_18025C394 @ 0x18025C394 (sub_18025C394.c)
 *     sub_18054E164 @ 0x18054E164 (sub_18054E164.c)
 */

__int64 sub_18025BD20()
{
  HRESULT v0; // ebx
  HANDLE FirstFile; // rax
  __int64 v2; // rcx
  HANDLE hFindFile; // [rsp+38h] [rbp-D0h] BYREF
  PWSTR ppszPath; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v6; // [rsp+48h] [rbp-C0h]
  __int64 v7; // [rsp+50h] [rbp-B8h]
  _WIN32_FIND_DATAW FindFileData; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR pszPathOut[264]; // [rsp+2A8h] [rbp+1A0h] BYREF

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180658C40);
  ppszPath = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  sub_1800C57DC((__int64)&ppszPath);
  v6 = -1LL;
  v7 = -1LL;
  v0 = SHGetKnownFolderPath(&stru_1806A9930, 0x8000u, 0LL, &ppszPath);
  if ( v0 >= 0 )
  {
    v0 = PathCchCombine(pszPathOut, 0x104uLL, ppszPath, L"*.lnk");
    if ( v0 >= 0 )
    {
      FirstFile = FindFirstFileExW(pszPathOut, FindExInfoBasic, &FindFileData, FindExSearchNameMatch, 0LL, 0);
      v0 = sub_18024D84C((__int64)FirstFile, &hFindFile);
      if ( v0 >= 0 )
      {
        do
        {
          if ( PathCchCombine(pszPathOut, 0x104uLL, ppszPath, FindFileData.cFileName) >= 0 )
            DeleteFileW(pszPathOut);
          PathRemoveExtensionW(FindFileData.cFileName);
          sub_18054E164(v2, FindFileData.cFileName);
        }
        while ( FindNextFileW(hFindFile, &FindFileData) );
        FindClose(hFindFile);
      }
      if ( v0 == -2147024894 )
        v0 = 0;
      if ( v0 >= 0 )
      {
        hFindFile = 0LL;
        sub_180008184((__int64 *)&hFindFile);
        v0 = CoCreateInstance(&stru_1806A6D48, 0LL, 1u, &stru_1806AF2E8, &hFindFile);
        if ( v0 >= 0 )
          v0 = (*(__int64 (__fastcall **)(HANDLE, _QWORD))(*(_QWORD *)hFindFile + 40LL))(hFindFile, 0LL);
        SHDeleteKeyW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\RunMRU");
        sub_180008184((__int64 *)&hFindFile);
        if ( v0 >= 0 && (unsigned __int8)sub_18025C394(&hFindFile) )
        {
          if ( DeleteUrlCacheGroup((GROUPID)hFindFile, 2u, 0LL) )
            v0 = 0;
          else
            v0 = sub_1800B1F90();
        }
      }
    }
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_18065A8C0, v0);
  sub_1800C57DC((__int64)&ppszPath);
  return (unsigned int)v0;
}
