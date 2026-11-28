/*
 * XREFs of IsTransientLcid @ 0x180069A4C
 * Callers:
 *     lstrcmpW @ 0x180028D20 (lstrcmpW.c)
 *     CompareStringA @ 0x1800295F0 (CompareStringA.c)
 *     StrStrIW @ 0x180029D10 (StrStrIW.c)
 *     lstrcmpiW @ 0x18002A390 (lstrcmpiW.c)
 *     CompareStringW @ 0x18002A640 (CompareStringW.c)
 *     LCMapStringW @ 0x18002A890 (LCMapStringW.c)
 *     NlsValidateLocale @ 0x18002B560 (NlsValidateLocale.c)
 *     GetLocaleInfoW @ 0x18002BF10 (GetLocaleInfoW.c)
 *     InsertLocaleHashNode @ 0x180030E40 (InsertLocaleHashNode.c)
 *     IsValidLocale @ 0x180031720 (IsValidLocale.c)
 *     GetStringTypeExW @ 0x180047FD0 (GetStringTypeExW.c)
 *     NlsUpdateLocale @ 0x1800B65E0 (NlsUpdateLocale.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsTransientLcid(int a1)
{
  return a1 == 4096 || (a1 & 0x3FF) == 0 && (unsigned int)(a1 - 0x2000) <= 0x2C00;
}
