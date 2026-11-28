/*
 * XREFs of GetNLSVersion @ 0x1800750F0
 * Callers:
 *     <none>
 * Callees:
 *     NlsValidateLocale @ 0x180038BD0 (NlsValidateLocale.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     GetNLSVersionHelper @ 0x180075188 (GetNLSVersionHelper.c)
 */

BOOL __stdcall GetNLSVersion(NLS_FUNCTION Function, LCID Locale, LPNLSVERSIONINFO lpVersionInformation)
{
  __int64 v3; // r9
  unsigned int *v6; // rax
  LCID v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = Locale;
  v6 = NlsValidateLocale(&v8, 0LL, (__int64)lpVersionInformation, v3);
  if ( lpVersionInformation && v6 )
    return GetNLSVersionHelper(Function, v6, lpVersionInformation);
  SetLastError_0(0x57u);
  return 0;
}
