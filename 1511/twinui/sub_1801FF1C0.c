/*
 * XREFs of sub_1801FF1C0 @ 0x1801FF1C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801FA77C @ 0x1801FA77C (sub_1801FA77C.c)
 */

__int64 __fastcall sub_1801FF1C0(__int64 a1, int a2, int a3)
{
  if ( a2 == 1 && a3 >= 0 )
    return (unsigned int)sub_1801FA77C((__int64 *)(a1 + 8));
  return (unsigned int)a3;
}
