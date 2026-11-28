/*
 * XREFs of sub_1801FF1F0 @ 0x1801FF1F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801FA8A8 @ 0x1801FA8A8 (sub_1801FA8A8.c)
 */

__int64 __fastcall sub_1801FF1F0(__int64 a1, int a2, int a3, IUnknown **a4)
{
  if ( a2 == 1 && a3 >= 0 )
    return (unsigned int)sub_1801FA8A8(a1 + 8, a4);
  return (unsigned int)a3;
}
