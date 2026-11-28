/*
 * XREFs of sub_1801FF190 @ 0x1801FF190
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801FA618 @ 0x1801FA618 (sub_1801FA618.c)
 */

__int64 __fastcall sub_1801FF190(__int64 a1, int a2, int a3, __int64 a4)
{
  if ( a2 == 1 && a3 >= 0 )
    return (unsigned int)sub_1801FA618(a1 + 8, a4);
  return (unsigned int)a3;
}
