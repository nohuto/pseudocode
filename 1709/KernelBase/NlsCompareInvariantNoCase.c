/*
 * XREFs of NlsCompareInvariantNoCase @ 0x180030AC8
 * Callers:
 *     InsertSortHashNode @ 0x18002AFEC (InsertSortHashNode.c)
 *     InsertLocaleHashNode @ 0x18002E528 (InsertLocaleHashNode.c)
 *     MakeConstructedLocaleFromHashNode @ 0x180077E68 (MakeConstructedLocaleFromHashNode.c)
 *     GetTransientLCID @ 0x180078488 (GetTransientLCID.c)
 *     GetReadingLayoutFromStringMatch @ 0x1800B84B4 (GetReadingLayoutFromStringMatch.c)
 *     NlsUpdateLocale @ 0x1800B8BA0 (NlsUpdateLocale.c)
 *     ValidateLocaleFile @ 0x1800BEF04 (ValidateLocaleFile.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NlsCompareInvariantNoCase(unsigned __int16 *a1, unsigned __int16 *a2, int a3, int a4)
{
  unsigned __int16 v6; // r9
  unsigned __int16 v7; // cx
  unsigned int v8; // ecx

  while ( a3 > 0 )
  {
    v6 = *a1;
    if ( !*a1 )
      break;
    v7 = *a2;
    if ( !*a2 )
      break;
    if ( (unsigned __int16)(v6 - 65) <= 0x19u )
      v6 |= 0x20u;
    if ( (unsigned __int16)(v7 - 65) <= 0x19u )
      v7 |= 0x20u;
    v8 = v6 - v7;
    if ( v8 )
      return v8;
    --a3;
    ++a1;
    ++a2;
  }
  if ( (a4 || a3) && (*a1 || *a2) )
    return *a1 != 0 ? 1 : -1;
  else
    return 0LL;
}
