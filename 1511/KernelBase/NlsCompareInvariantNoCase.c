/*
 * XREFs of NlsCompareInvariantNoCase @ 0x18002A8C8
 * Callers:
 *     LocaleNameToLCID @ 0x18000E330 (LocaleNameToLCID.c)
 *     lstrcmpW @ 0x180013530 (lstrcmpW.c)
 *     FindNLSString @ 0x1800138A0 (FindNLSString.c)
 *     SortFindString @ 0x180013AA0 (SortFindString.c)
 *     GetSortNode @ 0x180013D70 (GetSortNode.c)
 *     SortCompareString @ 0x180014040 (SortCompareString.c)
 *     CompareStringA @ 0x1800143F0 (CompareStringA.c)
 *     StrStrIW @ 0x180014AC0 (StrStrIW.c)
 *     lstrcmpiW @ 0x180014CE0 (lstrcmpiW.c)
 *     CompareStringW @ 0x180014F80 (CompareStringW.c)
 *     LCMapStringEx @ 0x180015350 (LCMapStringEx.c)
 *     FindNamedLocaleHashNode @ 0x18001951C (FindNamedLocaleHashNode.c)
 *     GetNamedLocaleHashNode @ 0x180019600 (GetNamedLocaleHashNode.c)
 *     IsValidLocaleName @ 0x18002A6F0 (IsValidLocaleName.c)
 *     ResolveLocaleName @ 0x18002A740 (ResolveLocaleName.c)
 *     GetWindowsLocaleDataByName @ 0x18002A7F8 (GetWindowsLocaleDataByName.c)
 *     InsertLocaleHashNode @ 0x18002AB28 (InsertLocaleHashNode.c)
 *     InsertSortHashNode @ 0x180037CD4 (InsertSortHashNode.c)
 *     IsBadLocaleName @ 0x180063C8C (IsBadLocaleName.c)
 *     MakeConstructedLocaleFromHashNode @ 0x180066588 (MakeConstructedLocaleFromHashNode.c)
 *     GetTransientLCID @ 0x180066C60 (GetTransientLCID.c)
 *     GetReadingLayoutFromStringMatch @ 0x1800A4F94 (GetReadingLayoutFromStringMatch.c)
 *     NlsUpdateLocale @ 0x1800A5620 (NlsUpdateLocale.c)
 *     ValidateLocaleFile @ 0x1800AAF80 (ValidateLocaleFile.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NlsCompareInvariantNoCase(unsigned __int16 *a1, unsigned __int16 *a2, int a3)
{
  int v3; // r11d
  unsigned int i; // r9d
  unsigned __int16 v5; // r8
  unsigned __int16 v6; // r10
  unsigned int v7; // r10d

  v3 = a3;
  for ( i = 1; v3 > 0; ++a2 )
  {
    v5 = *a1;
    if ( !*a1 )
      break;
    v6 = *a2;
    if ( !*a2 )
      break;
    if ( (unsigned __int16)(v5 - 65) <= 0x19u )
      v5 |= 0x20u;
    if ( (unsigned __int16)(v6 - 65) <= 0x19u )
      v6 |= 0x20u;
    v7 = v5 - v6;
    if ( v7 )
      return v7;
    --v3;
    ++a1;
  }
  if ( !*a1 )
  {
    if ( !*a2 )
      return 0LL;
    return (unsigned int)-1;
  }
  return i;
}
