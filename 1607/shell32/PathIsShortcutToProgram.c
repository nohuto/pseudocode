/*
 * XREFs of PathIsShortcutToProgram @ 0x1802B4C4C
 * Callers:
 *     ?_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z @ 0x18035432C (-_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z.c)
 * Callees:
 *     PathIsExe @ 0x180046340 (PathIsExe.c)
 *     PathIsEqualOrSubFolder @ 0x18007A390 (PathIsEqualOrSubFolder.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     GetPathFromLinkFile @ 0x1802A16EC (GetPathFromLinkFile.c)
 *     PathIsShortcut @ 0x1802A282C (PathIsShortcut.c)
 */

__int64 __fastcall PathIsShortcutToProgram(const struct _GUID *a1)
{
  unsigned int v2; // ebx
  __int64 v3; // r8
  const struct _GUID *v4; // r9
  int PathFromLinkFile; // eax
  int v6; // esi
  LPWSTR FileNameW; // rax
  DWORD v8; // r14d
  DWORD v9; // edx
  const WCHAR *v10; // r15
  HKEY hKey; // [rsp+48h] [rbp-C0h] BYREF
  DWORD cbData; // [rsp+50h] [rbp-B8h] BYREF
  DWORD cchValueName; // [rsp+54h] [rbp-B4h] BYREF
  DWORD Type[4]; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR pszPath[264]; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR ValueName[264]; // [rsp+278h] [rbp+170h] BYREF
  WCHAR psz2[264]; // [rsp+488h] [rbp+380h] BYREF

  v2 = 0;
  if ( (unsigned int)PathIsShortcut((LPCWSTR)a1, 0xFFFFFFFF) )
  {
    PathFromLinkFile = GetPathFromLinkFile(a1, (char *)pszPath, v3, v4);
    if ( PathFromLinkFile )
    {
      if ( PathFromLinkFile == 1 )
        return pszPath[0] != 0;
    }
    else if ( PathIsExe(pszPath) )
    {
      hKey = 0LL;
      v6 = 0;
      if ( RegOpenKeyExW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\App Management\\System Programs",
             0,
             1u,
             &hKey) )
      {
        goto LABEL_21;
      }
      cbData = 520;
      cchValueName = 260;
      FileNameW = PathFindFileNameW(pszPath);
      v8 = 0;
      v9 = 0;
      v10 = FileNameW;
      while ( !RegEnumValueW(hKey, v9, ValueName, &cchValueName, 0LL, Type, (LPBYTE)psz2, &cbData) )
      {
        if ( Type[0] == 1 && !StrCmpIW(v10, psz2) )
        {
          v6 = 1;
          break;
        }
        ++v8;
        cbData = 520;
        v9 = v8;
        cchValueName = 260;
      }
      RegCloseKey(hKey);
      if ( !v6 )
      {
LABEL_21:
        if ( SHGetSpecialFolderPathW(0LL, ValueName, 38, 0) && PathIsEqualOrSubFolder(ValueName, pszPath) )
          return 1;
      }
    }
  }
  return v2;
}
