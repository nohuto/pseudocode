/*
 * XREFs of sub_18022F9E0 @ 0x18022F9E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_18022F9E0(__int64 a1, _QWORD *a2)
{
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    *a2 = *(_QWORD *)(a1 + 24);
    return 0LL;
  }
  else
  {
    sub_1800E45D0(
      (int)retaddr,
      1162,
      (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147467261);
    return 2147500035LL;
  }
}
