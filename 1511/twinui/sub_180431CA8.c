/*
 * XREFs of sub_180431CA8 @ 0x180431CA8
 * Callers:
 *     sub_180434FF0 @ 0x180434FF0 (sub_180434FF0.c)
 *     sub_1804350A0 @ 0x1804350A0 (sub_1804350A0.c)
 *     sub_18044C26C @ 0x18044C26C (sub_18044C26C.c)
 *     sub_18044CAF0 @ 0x18044CAF0 (sub_18044CAF0.c)
 * Callees:
 *     sub_18054D250 @ 0x18054D250 (sub_18054D250.c)
 */

__int64 __fastcall sub_180431CA8(int a1, __int64 a2)
{
  __int64 v2; // rax
  int v4; // [rsp+20h] [rbp-18h]

  v2 = -1LL;
  do
    ++v2;
  while ( *(_WORD *)(a2 + 2 * v2) );
  return sub_18054D250(a1, v4);
}
