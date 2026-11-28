/*
 * XREFs of GetUserDefaultLocaleName @ 0x180067AA0
 * Callers:
 *     common_GetAcceptLanguages @ 0x18006796C (common_GetAcceptLanguages.c)
 * Callees:
 *     StringCchLengthW @ 0x180015400 (StringCchLengthW.c)
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 *     StringCchCopyW @ 0x180032AF0 (StringCchCopyW.c)
 *     GetCurrentNlsCache @ 0x18003DAD0 (GetCurrentNlsCache.c)
 */

// local variable allocation has failed, the output may be wrong!
int __stdcall GetUserDefaultLocaleName(LPWSTR lpLocaleName, int cchLocaleName)
{
  __int64 v2; // r8
  size_t v4; // rdi
  STRSAFE_LPCWSTR *v5; // r8
  int v6; // eax
  DWORD v8; // ecx
  size_t pcchLength; // [rsp+40h] [rbp+18h] BYREF

  if ( cchLocaleName < 0 )
  {
    v8 = 87;
    goto LABEL_10;
  }
  v4 = cchLocaleName;
  v5 = (STRSAFE_LPCWSTR *)GetCurrentNlsCache((__int64)lpLocaleName, *(__int64 *)&cchLocaleName, v2)[2];
  if ( !v5 )
  {
    v8 = 14;
LABEL_10:
    SetLastError_0(v8);
    return 0;
  }
  if ( StringCchCopyW(lpLocaleName, v4, v5[3]) < 0 )
  {
    v8 = 266;
    goto LABEL_10;
  }
  StringCchLengthW(lpLocaleName, 0x55uLL, &pcchLength);
  v6 = -1;
  if ( pcchLength <= 0x7FFFFFFF )
    v6 = pcchLength;
  return v6 + 1;
}
