/*
 * XREFs of sub_180498870 @ 0x180498870
 * Callers:
 *     <none>
 * Callees:
 *     sub_180496CC8 @ 0x180496CC8 (sub_180496CC8.c)
 */

__int64 __fastcall sub_180498870(__int64 a1, int a2, int a3, __int64 a4)
{
  if ( a2 == 1 && a3 >= 0 )
    return (unsigned int)sub_180496CC8((__int64 *)(a1 + 8), a4);
  return (unsigned int)a3;
}
