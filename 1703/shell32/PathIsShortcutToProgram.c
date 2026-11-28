/*
 * XREFs of PathIsShortcutToProgram @ 0x180203C84
 * Callers:
 *     ?_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z @ 0x1802BD5F8 (-_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z.c)
 * Callees:
 *     PathComparePaths @ 0x180050CE0 (PathComparePaths.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     GetPathFromLinkFile @ 0x1801E9A24 (GetPathFromLinkFile.c)
 *     PathIsShortcut @ 0x1801EAF28 (PathIsShortcut.c)
 */

__int64 __fastcall PathIsShortcutToProgram(unsigned __int16 *a1)
{
  unsigned int v2; // ebx
  __int64 v3; // r8
  const struct _GUID *v4; // r9
  int PathFromLinkFile; // eax
  const WCHAR *ExtensionW; // rsi
  const WCHAR *v7; // rdi
  __int64 v8; // rax
  int v11; // esi
  const WCHAR *FileNameW; // r15
  int v13; // r14d
  HKEY hKey; // [rsp+40h] [rbp-C0h] BYREF
  DWORD cbData; // [rsp+48h] [rbp-B8h] BYREF
  DWORD cchValueName; // [rsp+4Ch] [rbp-B4h] BYREF
  DWORD Type[4]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPath[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR ValueName[264]; // [rsp+270h] [rbp+170h] BYREF
  WCHAR Data[264]; // [rsp+480h] [rbp+380h] BYREF

  v2 = 0;
  if ( !(unsigned int)PathIsShortcut(a1, 0xFFFFFFFF) )
    return v2;
  PathFromLinkFile = GetPathFromLinkFile((const struct _GUID *)a1, (char *)pszPath, v3, v4);
  if ( PathFromLinkFile )
  {
    if ( PathFromLinkFile == 1 )
      return pszPath[0] != 0;
    return v2;
  }
  ExtensionW = PathFindExtensionW(pszPath);
  v7 = L".cmd";
  while ( lstrcmpiW(ExtensionW, v7) )
  {
    v8 = -1LL;
    while ( v7[++v8] != 0 )
      ;
    v7 += v8 + 1;
    if ( !*v7 )
      return 0LL;
  }
  hKey = 0LL;
  v11 = 0;
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\App Management\\System Programs",
          0,
          1u,
          &hKey) )
  {
    cbData = 520;
    cchValueName = 260;
    FileNameW = PathFindFileNameW(pszPath);
    v13 = 0;
    if ( !RegEnumValueW(hKey, 0, ValueName, &cchValueName, 0LL, Type, (LPBYTE)Data, &cbData) )
    {
      while ( Type[0] != 1 || StrCmpIW(FileNameW, Data) )
      {
        cbData = 520;
        cchValueName = 260;
        if ( RegEnumValueW(hKey, ++v13, ValueName, &cchValueName, 0LL, Type, (LPBYTE)Data, &cbData) )
          goto LABEL_16;
      }
      v11 = 1;
    }
LABEL_16:
    RegCloseKey(hKey);
    if ( v11 )
      return 0LL;
  }
  return SHGetSpecialFolderPathW(0LL, ValueName, 38, 0) && (PathComparePaths(ValueName, pszPath) & 0xA) != 0;
}
