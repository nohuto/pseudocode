/*
 * XREFs of NlsCompareInvariantNoCase @ 0x1800306BC
 * Callers:
 *     InsertSortHashNode @ 0x180021500 (InsertSortHashNode.c)
 *     InsertLocaleHashNode @ 0x180030E40 (InsertLocaleHashNode.c)
 *     MakeConstructedLocaleFromHashNode @ 0x18006FF90 (MakeConstructedLocaleFromHashNode.c)
 *     GetTransientLCID @ 0x18007057C (GetTransientLCID.c)
 *     GetReadingLayoutFromStringMatch @ 0x1800B5F04 (GetReadingLayoutFromStringMatch.c)
 *     NlsUpdateLocale @ 0x1800B65E0 (NlsUpdateLocale.c)
 *     ValidateLocaleFile @ 0x1800BC1C0 (ValidateLocaleFile.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NlsCompareInvariantNoCase(unsigned __int16 *a1, unsigned __int16 *a2, int a3)
{
  int i; // r10d
  unsigned __int16 v5; // r8
  unsigned __int16 v6; // dx
  unsigned int v7; // edx

  for ( i = a3; i > 0; ++a2 )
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
    --i;
    ++a1;
  }
  if ( *a1 || *a2 )
    return *a1 != 0 ? 1 : -1;
  else
    return 0LL;
}
