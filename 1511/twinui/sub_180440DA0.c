/*
 * XREFs of sub_180440DA0 @ 0x180440DA0
 * Callers:
 *     sub_180440D40 @ 0x180440D40 (sub_180440D40.c)
 *     sub_18044B478 @ 0x18044B478 (sub_18044B478.c)
 *     sub_18044B594 @ 0x18044B594 (sub_18044B594.c)
 * Callees:
 *     sub_18054CF54 @ 0x18054CF54 (sub_18054CF54.c)
 */

__int64 __fastcall sub_180440DA0(int a1, __int64 a2)
{
  __int64 v2; // rax
  int v4; // [rsp+20h] [rbp-28h]

  v2 = -1LL;
  do
    ++v2;
  while ( *(_WORD *)(a2 + 2 * v2) );
  return sub_18054CF54(a1, v4, 0LL, 0);
}
