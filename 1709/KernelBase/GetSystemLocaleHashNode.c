/*
 * XREFs of GetSystemLocaleHashNode @ 0x180038BA0
 * Callers:
 *     UpdateNlsInfoCache @ 0x18002EE5C (UpdateNlsInfoCache.c)
 *     ResolveLocaleName @ 0x180030620 (ResolveLocaleName.c)
 *     GetNamedLocaleHashNode @ 0x1800318B0 (GetNamedLocaleHashNode.c)
 *     GetLocaleInfoW @ 0x180031C20 (GetLocaleInfoW.c)
 *     FindNamedLocaleHashNode @ 0x1800353D0 (FindNamedLocaleHashNode.c)
 *     SHLoadIndirectStringInternal @ 0x180035E30 (SHLoadIndirectStringInternal.c)
 *     lstrcmpW @ 0x180036250 (lstrcmpW.c)
 *     SortFindString @ 0x1800365B0 (SortFindString.c)
 *     GetSortNode @ 0x1800368A0 (GetSortNode.c)
 *     StrStrIW @ 0x180036B40 (StrStrIW.c)
 *     SortCompareString @ 0x180036D60 (SortCompareString.c)
 *     CompareStringA @ 0x180037140 (CompareStringA.c)
 *     lstrcmpiW @ 0x180037960 (lstrcmpiW.c)
 *     LCMapStringW @ 0x180037C10 (LCMapStringW.c)
 *     CompareStringW @ 0x180037D70 (CompareStringW.c)
 *     LCMapStringEx @ 0x180037FB0 (LCMapStringEx.c)
 *     NlsValidateLocale @ 0x180038BD0 (NlsValidateLocale.c)
 *     GetStringTypeExW @ 0x180059E40 (GetStringTypeExW.c)
 *     SetThreadLocale @ 0x18005F3F0 (SetThreadLocale.c)
 *     GetSystemDefaultLocaleName @ 0x180070900 (GetSystemDefaultLocaleName.c)
 * Callees:
 *     SetupSystemLocaleHashNode @ 0x18006F5B8 (SetupSystemLocaleHashNode.c)
 */

__int64 GetSystemLocaleHashNode()
{
  __int64 result; // rax

  result = gpSysLocHashN;
  if ( !gpSysLocHashN )
  {
    SetupSystemLocaleHashNode(0LL);
    return gpSysLocHashN;
  }
  return result;
}
