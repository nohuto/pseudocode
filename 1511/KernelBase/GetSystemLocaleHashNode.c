/*
 * XREFs of GetSystemLocaleHashNode @ 0x180015E5C
 * Callers:
 *     LocaleNameToLCID @ 0x18000E330 (LocaleNameToLCID.c)
 *     GetLocaleInfoW @ 0x1800107F0 (GetLocaleInfoW.c)
 *     CheckSpecialLocales @ 0x1800133C4 (CheckSpecialLocales.c)
 *     lstrcmpW @ 0x180013530 (lstrcmpW.c)
 *     FindNLSString @ 0x1800138A0 (FindNLSString.c)
 *     SortFindString @ 0x180013AA0 (SortFindString.c)
 *     GetSortNode @ 0x180013D70 (GetSortNode.c)
 *     SortCompareString @ 0x180014040 (SortCompareString.c)
 *     CompareStringA @ 0x1800143F0 (CompareStringA.c)
 *     StrStrIW @ 0x180014AC0 (StrStrIW.c)
 *     lstrcmpiW @ 0x180014CE0 (lstrcmpiW.c)
 *     CompareStringW @ 0x180014F80 (CompareStringW.c)
 *     LCMapStringW @ 0x1800151F0 (LCMapStringW.c)
 *     LCMapStringEx @ 0x180015350 (LCMapStringEx.c)
 *     NlsValidateLocale @ 0x180015ED0 (NlsValidateLocale.c)
 *     sub_180019394 @ 0x180019394 (sub_180019394.c)
 *     FindNamedLocaleHashNode @ 0x18001951C (FindNamedLocaleHashNode.c)
 *     GetNamedLocaleHashNode @ 0x180019600 (GetNamedLocaleHashNode.c)
 *     ResolveLocaleName @ 0x18002A740 (ResolveLocaleName.c)
 *     GetStringTypeExW @ 0x18004F640 (GetStringTypeExW.c)
 *     SetThreadLocale @ 0x180053990 (SetThreadLocale.c)
 *     GetSystemDefaultLocaleName @ 0x18006EFA0 (GetSystemDefaultLocaleName.c)
 * Callees:
 *     SetupSystemLocaleHashNode @ 0x18000FC44 (SetupSystemLocaleHashNode.c)
 */

__int64 GetSystemLocaleHashNode()
{
  __int64 result; // rax

  result = gpSysLocHashN;
  if ( !gpSysLocHashN )
  {
    SetupSystemLocaleHashNode(0);
    return gpSysLocHashN;
  }
  return result;
}
