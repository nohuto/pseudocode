/*
 * XREFs of GetSystemLocaleHashNode @ 0x18002B3D0
 * Callers:
 *     lstrcmpW @ 0x180028D20 (lstrcmpW.c)
 *     SortFindString @ 0x180029070 (SortFindString.c)
 *     GetSortNode @ 0x180029360 (GetSortNode.c)
 *     CompareStringA @ 0x1800295F0 (CompareStringA.c)
 *     StrStrIW @ 0x180029D10 (StrStrIW.c)
 *     SortCompareString @ 0x180029F30 (SortCompareString.c)
 *     lstrcmpiW @ 0x18002A390 (lstrcmpiW.c)
 *     CompareStringW @ 0x18002A640 (CompareStringW.c)
 *     LCMapStringW @ 0x18002A890 (LCMapStringW.c)
 *     LCMapStringEx @ 0x18002A9F0 (LCMapStringEx.c)
 *     NlsValidateLocale @ 0x18002B560 (NlsValidateLocale.c)
 *     GetLocaleInfoEx @ 0x18002BCF0 (GetLocaleInfoEx.c)
 *     GetLocaleInfoW @ 0x18002BF10 (GetLocaleInfoW.c)
 *     FindNamedLocaleHashNode @ 0x180030540 (FindNamedLocaleHashNode.c)
 *     ResolveLocaleName @ 0x180030B10 (ResolveLocaleName.c)
 *     UpdateNlsInfoCache @ 0x180030CC0 (UpdateNlsInfoCache.c)
 *     GetStringTypeExW @ 0x180047FD0 (GetStringTypeExW.c)
 *     LocaleNameToLCID @ 0x180057A60 (LocaleNameToLCID.c)
 *     GetSystemDefaultLocaleName @ 0x1800680B0 (GetSystemDefaultLocaleName.c)
 * Callees:
 *     SetupSystemLocaleHashNode @ 0x1800106A8 (SetupSystemLocaleHashNode.c)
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
