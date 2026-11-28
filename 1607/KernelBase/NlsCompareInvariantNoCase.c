/*
 * XREFs of NlsCompareInvariantNoCase @ 0x1800281B4
 * Callers:
 *     InsertLocaleHashNode @ 0x18001DA1C (InsertLocaleHashNode.c)
 *     GetTransientLCID @ 0x18001E894 (GetTransientLCID.c)
 *     InsertSortHashNode @ 0x18001F7C0 (InsertSortHashNode.c)
 *     IsValidLocaleName @ 0x180027450 (IsValidLocaleName.c)
 *     ResolveLocaleName @ 0x180028240 (ResolveLocaleName.c)
 *     SortFindString @ 0x1800368E0 (SortFindString.c)
 *     lstrcmpW @ 0x180036C40 (lstrcmpW.c)
 *     CompareStringA @ 0x180036FA0 (CompareStringA.c)
 *     GetSortNode @ 0x180037670 (GetSortNode.c)
 *     SortCompareString @ 0x180037900 (SortCompareString.c)
 *     StrStrIW @ 0x180037C70 (StrStrIW.c)
 *     CompareStringW @ 0x180037E90 (CompareStringW.c)
 *     lstrcmpiW @ 0x1800380E0 (lstrcmpiW.c)
 *     LCMapStringEx @ 0x1800384E0 (LCMapStringEx.c)
 *     FindNamedLocaleHashNode @ 0x18003DD50 (FindNamedLocaleHashNode.c)
 *     LocaleNameToLCID @ 0x180040D00 (LocaleNameToLCID.c)
 *     MakeConstructedLocaleFromHashNode @ 0x1800429C4 (MakeConstructedLocaleFromHashNode.c)
 *     IsBadLocaleName @ 0x180067C00 (IsBadLocaleName.c)
 *     GetReadingLayoutFromStringMatch @ 0x1800A3E9C (GetReadingLayoutFromStringMatch.c)
 *     NlsUpdateLocale @ 0x1800A4520 (NlsUpdateLocale.c)
 *     ValidateLocaleFile @ 0x1800A9E44 (ValidateLocaleFile.c)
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
  if ( *a1 )
    return i;
  if ( *a2 )
    return (unsigned int)-1;
  return 0LL;
}
