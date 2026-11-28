/*
 * XREFs of ConvertDefaultLocale @ 0x18006F530
 * Callers:
 *     <none>
 * Callees:
 *     NlsValidateLocale @ 0x180015ED0 (NlsValidateLocale.c)
 */

LCID __stdcall ConvertDefaultLocale(LCID Locale)
{
  LCID *v1; // rax
  LCID v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = Locale;
  v1 = NlsValidateLocale(&v3, 0LL);
  if ( v1 )
    return *v1;
  else
    return v3;
}
