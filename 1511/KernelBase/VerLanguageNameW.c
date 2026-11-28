/*
 * XREFs of VerLanguageNameW @ 0x18005D190
 * Callers:
 *     VerLanguageNameA @ 0x18005CF70 (VerLanguageNameA.c)
 * Callees:
 *     NlsValidateLocale @ 0x180015ED0 (NlsValidateLocale.c)
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 *     StringCchCopyNW @ 0x180017818 (StringCchCopyNW.c)
 *     GetLastError @ 0x180019380 (GetLastError.c)
 *     GetStringTableEntry @ 0x18005D250 (GetStringTableEntry.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     GetConstructedLocaleName @ 0x1800A4AEC (GetConstructedLocaleName.c)
 *     GetFallbackDisplayName @ 0x1800A4D80 (GetFallbackDisplayName.c)
 */

DWORD __stdcall VerLanguageNameW(DWORD wLang, LPWSTR szLang, DWORD cchLang)
{
  size_t v3; // rsi
  wchar_t *v5; // rdi
  DWORD ConstructedLocaleName; // ebx
  LCID *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  unsigned __int16 *FallbackDisplayName; // rax
  DWORD LastError; // eax
  LCID v13[4]; // [rsp+20h] [rbp-E8h] BYREF
  wchar_t pszSrc[80]; // [rsp+30h] [rbp-D8h] BYREF

  v3 = cchLang;
  v13[0] = wLang;
  v5 = pszSrc;
  ConstructedLocaleName = 0;
  if ( !cchLang || !szLang )
    return 0;
  pszSrc[0] = 0;
  if ( wLang == 4096 || (ConstructedLocaleName = GetStringTableEntry(wLang, pszSrc, 80LL, 0LL)) == 0 )
  {
    v8 = NlsValidateLocale(v13, 0LL);
    if ( v8 )
    {
      if ( (v8[17] & 0x10000) != 0 )
      {
        ConstructedLocaleName = GetConstructedLocaleName(pszSrc);
      }
      else
      {
        FallbackDisplayName = (unsigned __int16 *)GetFallbackDisplayName(v8, v9, v10);
        ConstructedLocaleName = *FallbackDisplayName;
        v5 = FallbackDisplayName + 1;
      }
    }
    if ( !ConstructedLocaleName )
    {
      LastError = GetLastError();
      if ( LastError == 1814 || LastError == 15105 )
        SetLastError_0(0);
      v5 = pszSrc;
      ConstructedLocaleName = GetStringTableEntry(0LL, pszSrc, 80LL, 0LL);
    }
  }
  if ( ConstructedLocaleName >= (unsigned int)v3 )
    ConstructedLocaleName = v3 - 1;
  if ( ConstructedLocaleName && StringCchCopyNW(szLang, v3, v5, ConstructedLocaleName) >= 0 )
    return ConstructedLocaleName;
  else
    return 0;
}
