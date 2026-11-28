/*
 * XREFs of GetUserDefaultLocaleName @ 0x180070AD0
 * Callers:
 *     common_GetAcceptLanguages @ 0x180070988 (common_GetAcceptLanguages.c)
 * Callees:
 *     GetCurrentNlsCache @ 0x180035210 (GetCurrentNlsCache.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     StringCchLengthW @ 0x180047328 (StringCchLengthW.c)
 *     StringCchCopyW @ 0x1800475A8 (StringCchCopyW.c)
 */

// local variable allocation has failed, the output may be wrong!
int __stdcall GetUserDefaultLocaleName(LPWSTR lpLocaleName, int cchLocaleName)
{
  __int64 v2; // r8
  __int64 v3; // r9
  size_t v5; // rdi
  STRSAFE_LPCWSTR *v6; // r8
  int v7; // eax
  DWORD v9; // ecx
  size_t pcchLength; // [rsp+40h] [rbp+18h] BYREF

  if ( cchLocaleName < 0 )
  {
    v9 = 87;
    goto LABEL_10;
  }
  v5 = cchLocaleName;
  v6 = (STRSAFE_LPCWSTR *)GetCurrentNlsCache((__int64)lpLocaleName, *(__int64 *)&cchLocaleName, v2, v3)[2];
  if ( !v6 )
  {
    v9 = 14;
LABEL_10:
    SetLastError_0(v9);
    return 0;
  }
  if ( StringCchCopyW(lpLocaleName, v5, v6[3]) < 0 )
  {
    v9 = 266;
    goto LABEL_10;
  }
  StringCchLengthW(lpLocaleName, 0x55uLL, &pcchLength);
  v7 = -1;
  if ( pcchLength <= 0x7FFFFFFF )
    v7 = pcchLength;
  return v7 + 1;
}
