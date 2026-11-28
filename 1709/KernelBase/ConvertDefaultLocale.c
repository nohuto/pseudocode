/*
 * XREFs of ConvertDefaultLocale @ 0x18007BB40
 * Callers:
 *     <none>
 * Callees:
 *     NlsValidateLocale @ 0x180038BD0 (NlsValidateLocale.c)
 */

LCID __stdcall ConvertDefaultLocale(LCID Locale)
{
  __int64 v1; // r8
  __int64 v2; // r9
  unsigned int *v3; // rax
  LCID v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = Locale;
  v3 = NlsValidateLocale(&v5, 0LL, v1, v2);
  if ( v3 )
    return *v3;
  else
    return v5;
}
