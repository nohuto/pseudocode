/*
 * XREFs of VerLanguageNameW @ 0x180040F70
 * Callers:
 *     VerLanguageNameA @ 0x1800423F0 (VerLanguageNameA.c)
 * Callees:
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 *     GetLastError @ 0x180026E20 (GetLastError.c)
 *     NlsValidateLocale @ 0x180039010 (NlsValidateLocale.c)
 *     StringCchCopyNW @ 0x18003E9A0 (StringCchCopyNW.c)
 *     GetStringTableEntry @ 0x180041060 (GetStringTableEntry.c)
 *     GetFallbackDisplayName @ 0x180077D60 (GetFallbackDisplayName.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     GetConstructedLocaleName @ 0x1800A39FC (GetConstructedLocaleName.c)
 */

DWORD __stdcall VerLanguageNameW(DWORD wLang, LPWSTR szLang, DWORD cchLang)
{
  size_t v3; // rsi
  wchar_t *v5; // rdi
  DWORD ConstructedLocaleName; // ebx
  int *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned __int16 *FallbackDisplayName; // rax
  DWORD LastError; // eax
  DWORD v14[4]; // [rsp+20h] [rbp-E8h] BYREF
  wchar_t pszSrc[80]; // [rsp+30h] [rbp-D8h] BYREF

  v3 = cchLang;
  v14[0] = wLang;
  v5 = pszSrc;
  ConstructedLocaleName = 0;
  if ( !cchLang || !szLang )
    return 0;
  pszSrc[0] = 0;
  if ( wLang == 4096 || (ConstructedLocaleName = GetStringTableEntry(wLang, pszSrc, 80LL, 0LL)) == 0 )
  {
    v8 = NlsValidateLocale((int *)v14, 0);
    if ( v8 )
    {
      if ( (v8[17] & 0x10000) != 0 )
      {
        ConstructedLocaleName = GetConstructedLocaleName(pszSrc);
      }
      else
      {
        FallbackDisplayName = (unsigned __int16 *)GetFallbackDisplayName(v8, v9, v10, v11);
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
