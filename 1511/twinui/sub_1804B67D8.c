/*
 * XREFs of sub_1804B67D8 @ 0x1804B67D8
 * Callers:
 *     sub_1804B5BD8 @ 0x1804B5BD8 (sub_1804B5BD8.c)
 * Callees:
 *     sub_1801E5340 @ 0x1801E5340 (sub_1801E5340.c)
 */

__int64 __fastcall sub_1804B67D8(char a1, unsigned int a2, __int64 a3)
{
  unsigned __int16 v3; // ax

  if ( a2 == 56 )
  {
    v3 = a1 != 0 ? 11414 : 11411;
  }
  else if ( a2 == 72 )
  {
    v3 = a1 != 0 ? 11415 : 11412;
  }
  else
  {
    v3 = a1 != 0 ? 11413 : 11410;
  }
  return sub_1801E5340((__int64)&_ImageBase, v3, a2, a2, a3);
}
