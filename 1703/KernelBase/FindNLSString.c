/*
 * XREFs of FindNLSString @ 0x1800061A0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     SortFindString @ 0x180029070 (SortFindString.c)
 *     NlsValidateLocale @ 0x18002B560 (NlsValidateLocale.c)
 */

int __stdcall FindNLSString(
        LCID Locale,
        DWORD dwFindNLSStringFlags,
        LPCWSTR lpStringSource,
        int cchSource,
        LPCWSTR lpStringValue,
        int cchValue,
        LPINT pcchFound)
{
  __int64 v10; // rax
  const WCHAR *v11; // rcx
  LCID v13; // [rsp+60h] [rbp+8h] BYREF

  v13 = Locale;
  v10 = NlsValidateLocale(&v13, 0LL);
  if ( v10 )
  {
    v11 = *(const WCHAR **)(v10 + 24);
    if ( v11 )
      return SortFindString(
               v11,
               dwFindNLSStringFlags,
               lpStringSource,
               cchSource,
               lpStringValue,
               cchValue,
               pcchFound,
               0LL,
               0LL,
               0LL);
  }
  SetLastError_0(0x57u);
  return -1;
}
