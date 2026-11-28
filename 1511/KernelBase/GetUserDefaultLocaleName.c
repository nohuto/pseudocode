/*
 * XREFs of GetUserDefaultLocaleName @ 0x1800337A0
 * Callers:
 *     common_GetAcceptLanguages @ 0x180069FFC (common_GetAcceptLanguages.c)
 * Callees:
 *     GetCurrentNlsCache @ 0x180010110 (GetCurrentNlsCache.c)
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 *     StringCchCopyW @ 0x180027040 (StringCchCopyW.c)
 *     StringCchLengthW @ 0x180032754 (StringCchLengthW.c)
 */

int __stdcall GetUserDefaultLocaleName(LPWSTR lpLocaleName, int cchLocaleName)
{
  size_t v3; // rdi
  STRSAFE_LPCWSTR *v4; // r8
  int v5; // eax
  DWORD v7; // ecx
  size_t pcchLength; // [rsp+40h] [rbp+18h] BYREF

  if ( cchLocaleName < 0 )
  {
    v7 = 87;
    goto LABEL_10;
  }
  v3 = cchLocaleName;
  v4 = (STRSAFE_LPCWSTR *)GetCurrentNlsCache()[2];
  if ( !v4 )
  {
    v7 = 14;
LABEL_10:
    SetLastError_0(v7);
    return 0;
  }
  if ( StringCchCopyW(lpLocaleName, v3, v4[3]) < 0 )
  {
    v7 = 266;
    goto LABEL_10;
  }
  StringCchLengthW(lpLocaleName, 0x55uLL, &pcchLength);
  v5 = -1;
  if ( pcchLength <= 0x7FFFFFFF )
    v5 = pcchLength;
  return v5 + 1;
}
