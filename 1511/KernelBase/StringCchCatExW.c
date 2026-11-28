/*
 * XREFs of StringCchCatExW @ 0x1800A6F84
 * Callers:
 *     GetConstructedLanguageName @ 0x1800A4A08 (GetConstructedLanguageName.c)
 *     GetConstructedLocaleName @ 0x1800A4AEC (GetConstructedLocaleName.c)
 *     GetConstructedRegionName @ 0x1800A4BA8 (GetConstructedRegionName.c)
 * Callees:
 *     sub_1800A7020 @ 0x1800A7020 (sub_1800A7020.c)
 *     sub_1800A7098 @ 0x1800A7098 (sub_1800A7098.c)
 */

HRESULT __stdcall StringCchCatExW(
        STRSAFE_LPWSTR pszDest,
        size_t cchDest,
        STRSAFE_LPCWSTR pszSrc,
        STRSAFE_LPWSTR *ppszDestEnd,
        size_t *pcchRemaining,
        DWORD dwFlags)
{
  HRESULT result; // eax
  __int64 v8; // r11
  __int64 v9; // rdx
  wchar_t *v10; // rbx
  STRSAFE_LPCWSTR v11; // [rsp+50h] [rbp+18h] BYREF

  v11 = pszSrc;
  result = sub_1800A7098(pszDest, cchDest, &v11);
  if ( result >= 0 )
  {
    v9 = 80LL - (_QWORD)v11;
    v10 = (wchar_t *)(v8 + 2LL * (_QWORD)v11);
    if ( v11 == (STRSAFE_LPCWSTR)80 || (_QWORD)v11 == 79LL )
    {
      if ( !v8 )
        return -2147024809;
      result = -2147024774;
      goto LABEL_8;
    }
    v11 = 0LL;
    result = sub_1800A7020(v10, v9, &v11, L")");
    v10 += (__int64)v11;
    if ( (int)(result + 0x80000000) < 0 || result == -2147024774 )
    {
LABEL_8:
      if ( ppszDestEnd )
        *ppszDestEnd = v10;
    }
  }
  return result;
}
