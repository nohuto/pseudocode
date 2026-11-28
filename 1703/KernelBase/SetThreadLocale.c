/*
 * XREFs of SetThreadLocale @ 0x180028AB0
 * Callers:
 *     SetTEBLangID @ 0x18000C7A4 (SetTEBLangID.c)
 * Callees:
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     NlsValidateLocale @ 0x18002B560 (NlsValidateLocale.c)
 */

BOOL __stdcall SetThreadLocale(LCID Locale)
{
  LCID v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = Locale;
  if ( NlsValidateLocale(&v2, 0LL) )
  {
    NtCurrentTeb()->CurrentLocale = v2;
    return 1;
  }
  else
  {
    SetLastError_0(0x57u);
    return 0;
  }
}
