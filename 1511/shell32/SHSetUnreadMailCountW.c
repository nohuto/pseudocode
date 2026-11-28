/*
 * XREFs of SHSetUnreadMailCountW @ 0x180247970
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

HRESULT __stdcall SHSetUnreadMailCountW(LPCWSTR pszMailAddress, DWORD dwCount, LPCWSTR pszShellExecuteCommand)
{
  HRESULT v4; // ebx
  LSTATUS v5; // eax
  LSTATUS v6; // eax
  bool v7; // cc
  __int64 v8; // rax
  HKEY hKey; // [rsp+50h] [rbp-B0h] BYREF
  BYTE Data[8]; // [rsp+58h] [rbp-A8h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+60h] [rbp-A0h] BYREF
  DWORD dwDisposition; // [rsp+68h] [rbp-98h] BYREF
  WCHAR SubKey[512]; // [rsp+70h] [rbp-90h] BYREF

  *(_DWORD *)Data = dwCount;
  if ( pszMailAddress && pszShellExecuteCommand )
  {
    v4 = StringCchPrintfW(
           SubKey,
           512LL,
           L"%s\\%s",
           L"Software\\Microsoft\\Windows\\CurrentVersion\\UnreadMail",
           pszMailAddress);
    if ( v4 < 0 )
      return v4;
    v5 = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 0, 2u, 0LL, &hKey, &dwDisposition);
    if ( v5 )
    {
      if ( v5 > 0 )
        return (unsigned __int16)v5 | 0x80070000;
      else
        return v5;
    }
    v6 = RegSetValueExW(hKey, L"MessageCount", 0, 4u, Data, 4u);
    v7 = v6 <= 0;
    if ( v6
      || (GetSystemTimeAsFileTime(&SystemTimeAsFileTime),
          v6 = RegSetValueExW(hKey, L"TimeStamp", 0, 3u, (const BYTE *)&SystemTimeAsFileTime, 8u),
          v7 = v6 <= 0,
          v6) )
    {
      if ( v7 )
      {
        v4 = v6;
        goto LABEL_16;
      }
    }
    else
    {
      if ( !PathUnExpandEnvStringsW(pszShellExecuteCommand, SubKey, 0x200u) )
        v4 = StringCchCopyW((char *)SubKey, 512LL, (char *)pszShellExecuteCommand);
      if ( v4 < 0 )
        goto LABEL_16;
      v8 = -1LL;
      do
        ++v8;
      while ( SubKey[v8] );
      v6 = RegSetValueExW(hKey, L"Application", 0, 1u, (const BYTE *)SubKey, 2 * v8 + 2);
      v4 = v6;
      if ( !v6 )
      {
        v4 = 0;
LABEL_16:
        RegCloseKey(hKey);
        return v4;
      }
      if ( v6 <= 0 )
        goto LABEL_16;
    }
    v4 = (unsigned __int16)v6 | 0x80070000;
    goto LABEL_16;
  }
  return -2147024809;
}
