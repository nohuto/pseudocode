/*
 * XREFs of IsTransientLcid @ 0x180029854
 * Callers:
 *     GetLocaleInfoW @ 0x1800107F0 (GetLocaleInfoW.c)
 *     GetLocaleInfoA @ 0x180012EA0 (GetLocaleInfoA.c)
 *     lstrcmpW @ 0x180013530 (lstrcmpW.c)
 *     FindNLSString @ 0x1800138A0 (FindNLSString.c)
 *     CompareStringA @ 0x1800143F0 (CompareStringA.c)
 *     StrStrIW @ 0x180014AC0 (StrStrIW.c)
 *     lstrcmpiW @ 0x180014CE0 (lstrcmpiW.c)
 *     CompareStringW @ 0x180014F80 (CompareStringW.c)
 *     LCMapStringW @ 0x1800151F0 (LCMapStringW.c)
 *     NlsValidateLocale @ 0x180015ED0 (NlsValidateLocale.c)
 *     IsValidLocale @ 0x1800292E0 (IsValidLocale.c)
 *     InsertLocaleHashNode @ 0x18002AB28 (InsertLocaleHashNode.c)
 *     GetStringTypeExW @ 0x18004F640 (GetStringTypeExW.c)
 *     SetThreadLocale @ 0x180053990 (SetThreadLocale.c)
 *     NlsUpdateLocale @ 0x1800A5620 (NlsUpdateLocale.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsTransientLcid(int a1)
{
  return a1 == 4096 || (a1 & 0x3FF) == 0 && (unsigned int)(a1 - 0x2000) <= 0x2C00;
}
