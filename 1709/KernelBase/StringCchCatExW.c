/*
 * XREFs of StringCchCatExW @ 0x1800BAA6C
 * Callers:
 *     GetConstructedLanguageName @ 0x1800B7C4C (GetConstructedLanguageName.c)
 *     GetConstructedLocaleName @ 0x1800B7E18 (GetConstructedLocaleName.c)
 *     GetConstructedRegionName @ 0x1800B7FC4 (GetConstructedRegionName.c)
 * Callees:
 *     StringCopyWorkerW_2 @ 0x1800BAB04 (StringCopyWorkerW_2.c)
 *     StringLengthWorkerW @ 0x1800BAB78 (StringLengthWorkerW.c)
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
  size_t v9; // rdx
  wchar_t *v10; // rbx
  size_t v11; // [rsp+20h] [rbp-18h]
  size_t pcchLength; // [rsp+50h] [rbp+18h] BYREF

  pcchLength = (size_t)pszSrc;
  result = StringLengthWorkerW(pszDest, cchDest, &pcchLength);
  if ( result >= 0 )
  {
    v9 = 80 - pcchLength;
    v10 = (wchar_t *)(v8 + 2 * pcchLength);
    if ( pcchLength == 80 || pcchLength == 79 )
    {
      if ( !v8 )
        return -2147024809;
      result = -2147024774;
      goto LABEL_8;
    }
    pcchLength = 0LL;
    result = StringCopyWorkerW_2(v10, v9, &pcchLength, L")", v11);
    v10 += pcchLength;
    if ( (int)(result + 0x80000000) < 0 || result == -2147024774 )
    {
LABEL_8:
      if ( ppszDestEnd )
        *ppszDestEnd = v10;
    }
  }
  return result;
}
