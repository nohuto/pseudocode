/*
 * XREFs of GetSortHashValue @ 0x180037ED8
 * Callers:
 *     InsertSortHashNode @ 0x180037CD4 (InsertSortHashNode.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetSortHashValue(__int16 *a1, unsigned int a2)
{
  __int16 v2; // r8
  int i; // r11d
  __int16 v4; // r10

  v2 = 12;
  for ( i = 10; ; --i )
  {
    v4 = *a1;
    if ( !*a1 || !i )
      break;
    ++a1;
    v2 = (2 * v2) ^ v4 & 0xDF;
  }
  return ((BYTE1(a2) ^ (unsigned __int8)v2) + ((unsigned __int16)((a2 >> 8) ^ v2) >> 8)) & 0x7F;
}
