/*
 * XREFs of IsTransientLcid @ 0x18001E82C
 * Callers:
 *     InsertLocaleHashNode @ 0x18001DA1C (InsertLocaleHashNode.c)
 *     IsValidLocale @ 0x1800271A0 (IsValidLocale.c)
 *     lstrcmpW @ 0x180036C40 (lstrcmpW.c)
 *     CompareStringA @ 0x180036FA0 (CompareStringA.c)
 *     StrStrIW @ 0x180037C70 (StrStrIW.c)
 *     CompareStringW @ 0x180037E90 (CompareStringW.c)
 *     lstrcmpiW @ 0x1800380E0 (lstrcmpiW.c)
 *     LCMapStringW @ 0x180038380 (LCMapStringW.c)
 *     NlsValidateLocale @ 0x180039010 (NlsValidateLocale.c)
 *     GetLocaleInfoW @ 0x18003A4D0 (GetLocaleInfoW.c)
 *     GetStringTypeExW @ 0x180051690 (GetStringTypeExW.c)
 *     SetThreadLocale @ 0x180059040 (SetThreadLocale.c)
 *     NlsUpdateLocale @ 0x1800A4520 (NlsUpdateLocale.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsTransientLcid(int a1)
{
  return a1 == 4096 || (a1 & 0x3FF) == 0 && (unsigned int)(a1 - 0x2000) <= 0x2C00;
}
