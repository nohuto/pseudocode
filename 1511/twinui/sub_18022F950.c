/*
 * XREFs of sub_18022F950 @ 0x18022F950
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_18022F950(__int64 a1, _WORD *a2)
{
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    *a2 = *(_WORD *)(a1 + 52);
    return 0LL;
  }
  else
  {
    sub_1800E45D0(
      (int)retaddr,
      1110,
      (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147467261);
    return 2147500035LL;
  }
}
