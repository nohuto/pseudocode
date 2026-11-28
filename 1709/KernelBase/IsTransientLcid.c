/*
 * XREFs of IsTransientLcid @ 0x18002BE7C
 * Callers:
 *     InsertLocaleHashNode @ 0x18002E528 (InsertLocaleHashNode.c)
 *     IsValidLocale @ 0x18002F0E0 (IsValidLocale.c)
 *     GetLocaleInfoW @ 0x180031C20 (GetLocaleInfoW.c)
 *     SHLoadIndirectStringInternal @ 0x180035E30 (SHLoadIndirectStringInternal.c)
 *     lstrcmpW @ 0x180036250 (lstrcmpW.c)
 *     StrStrIW @ 0x180036B40 (StrStrIW.c)
 *     CompareStringA @ 0x180037140 (CompareStringA.c)
 *     lstrcmpiW @ 0x180037960 (lstrcmpiW.c)
 *     LCMapStringW @ 0x180037C10 (LCMapStringW.c)
 *     CompareStringW @ 0x180037D70 (CompareStringW.c)
 *     NlsValidateLocale @ 0x180038BD0 (NlsValidateLocale.c)
 *     GetStringTypeExW @ 0x180059E40 (GetStringTypeExW.c)
 *     SetThreadLocale @ 0x18005F3F0 (SetThreadLocale.c)
 *     NlsUpdateLocale @ 0x1800B8BA0 (NlsUpdateLocale.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsTransientLcid(int a1)
{
  return a1 == 4096 || (a1 & 0x3FF) == 0 && (unsigned int)(a1 - 0x2000) <= 0x2C00;
}
