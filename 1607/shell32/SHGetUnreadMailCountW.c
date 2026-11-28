/*
 * XREFs of SHGetUnreadMailCountW @ 0x1802A37D0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?ReadSingleUnreadMailCount@@YAJPEAUHKEY__@@PEAKPEAU_FILETIME@@PEAGH@Z @ 0x18029C7F0 (-ReadSingleUnreadMailCount@@YAJPEAUHKEY__@@PEAKPEAU_FILETIME@@PEAGH@Z.c)
 */

HRESULT __stdcall SHGetUnreadMailCountW(
        HKEY hKeyUser,
        LPCWSTR pszMailAddress,
        DWORD *pdwCount,
        FILETIME *pFileTime,
        LPWSTR pszShellExecuteCommand,
        int cchShellExecuteCommand)
{
  HKEY v9; // rcx
  HRESULT SingleUnreadMailCount; // ebx
  DWORD v11; // esi
  LSTATUS v12; // eax
  HKEY v14; // rcx
  bool v15; // cc
  unsigned int v16; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  HKEY hkey; // [rsp+50h] [rbp-B0h] BYREF
  DWORD cchName; // [rsp+58h] [rbp-A8h] BYREF
  FILETIME FileTime1; // [rsp+60h] [rbp-A0h] BYREF
  _FILETIME ftLastWriteTime; // [rsp+68h] [rbp-98h] BYREF
  WCHAR Name[512]; // [rsp+70h] [rbp-90h] BYREF

  if ( !pszMailAddress )
  {
    if ( !pdwCount || pszShellExecuteCommand || cchShellExecuteCommand )
      return -2147024809;
    *pdwCount = 0;
    v9 = HKEY_CURRENT_USER;
    if ( hKeyUser )
      v9 = hKeyUser;
    SingleUnreadMailCount = RegOpenKeyExW(v9, L"Software\\Microsoft\\Windows\\CurrentVersion\\UnreadMail", 0, 8u, &hKey);
    if ( !SingleUnreadMailCount )
    {
      v11 = 0;
      do
      {
        cchName = 512;
        v12 = RegEnumKeyExW(hKey, v11++, Name, &cchName, 0LL, 0LL, 0LL, &ftLastWriteTime);
        SingleUnreadMailCount = v12;
        if ( v12 )
          break;
        SingleUnreadMailCount = RegOpenKeyExW(hKey, Name, 0, 1u, &hkey);
        if ( SingleUnreadMailCount )
          break;
        SingleUnreadMailCount = ReadSingleUnreadMailCount(hkey, &v16, &FileTime1, 0LL, 0);
        if ( !SingleUnreadMailCount && (!pFileTime || CompareFileTime(&FileTime1, pFileTime) >= 0) )
          *pdwCount += v16;
        RegCloseKey(hkey);
      }
      while ( !SingleUnreadMailCount );
      if ( SingleUnreadMailCount == 259 )
        SingleUnreadMailCount = 0;
LABEL_25:
      RegCloseKey(hKey);
      v15 = SingleUnreadMailCount <= 0;
      if ( !SingleUnreadMailCount )
        return 0;
LABEL_28:
      if ( !v15 )
        return (unsigned __int16)SingleUnreadMailCount | 0x80070000;
      return SingleUnreadMailCount;
    }
    goto LABEL_27;
  }
  SingleUnreadMailCount = StringCchPrintfW(
                            Name,
                            512LL,
                            L"%s\\%s",
                            L"Software\\Microsoft\\Windows\\CurrentVersion\\UnreadMail",
                            pszMailAddress);
  if ( SingleUnreadMailCount >= 0 )
  {
    v14 = HKEY_CURRENT_USER;
    if ( hKeyUser )
      v14 = hKeyUser;
    SingleUnreadMailCount = RegOpenKeyExW(v14, Name, 0, 1u, &hKey);
    if ( !SingleUnreadMailCount )
    {
      SingleUnreadMailCount = ReadSingleUnreadMailCount(
                                hKey,
                                pdwCount,
                                pFileTime,
                                (char *)pszShellExecuteCommand,
                                cchShellExecuteCommand);
      goto LABEL_25;
    }
LABEL_27:
    v15 = SingleUnreadMailCount <= 0;
    goto LABEL_28;
  }
  return SingleUnreadMailCount;
}
