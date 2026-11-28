/*
 * XREFs of ?_PathToAppPathKeyHandle@CAppPathReader@@AEAAJPEAUHKEY__@@PEAPEAU2@@Z @ 0x1800D7924
 * Callers:
 *     ?_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ @ 0x1800D79F0 (-_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ.c)
 *     ?_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ @ 0x1800D7A20 (-_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A3F30 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CAppPathReader::_PathToAppPathKeyHandle(LPCWSTR *this, HKEY a2, HKEY *a3)
{
  LPWSTR FileNameW; // rax
  int v6; // ebx
  LSTATUS v7; // eax
  WCHAR pszPath[320]; // [rsp+30h] [rbp-2A8h] BYREF

  FileNameW = PathFindFileNameW(this[4]);
  v6 = StringCchPrintfW(
         pszPath,
         0x13AuLL,
         L"%s\\%s",
         L"Software\\Microsoft\\Windows\\CurrentVersion\\App Paths",
         FileNameW);
  if ( v6 >= 0 && !*PathFindExtensionW(pszPath) )
    v6 = StringCchCatW(pszPath, 314LL, (char *)L".exe");
  if ( v6 >= 0 )
  {
    v7 = RegOpenKeyExW(a2, pszPath, 0, 0x20019u, a3);
    v6 = v7;
    if ( v7 > 0 )
      return (unsigned __int16)v7 | 0x80070000;
  }
  return (unsigned int)v6;
}
