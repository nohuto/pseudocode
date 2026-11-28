/*
 * XREFs of sub_180230E30 @ 0x180230E30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_180230E30(__int64 a1, _WORD *a2)
{
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    *a2 = *(_WORD *)(a1 + 50);
    return 0LL;
  }
  else
  {
    sub_1800E45D0(
      (int)retaddr,
      1101,
      (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147467261);
    return 2147500035LL;
  }
}
