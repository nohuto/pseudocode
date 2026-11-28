/*
 * XREFs of sub_1800EB9B0 @ 0x1800EB9B0
 * Callers:
 *     sub_1800C48AC @ 0x1800C48AC (sub_1800C48AC.c)
 *     sub_1800C4FC8 @ 0x1800C4FC8 (sub_1800C4FC8.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1800EB9B0(__int64 a1, _DWORD *a2)
{
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    *a2 = *(_DWORD *)(a1 + 40);
    return 0LL;
  }
  else
  {
    sub_1800E45D0(
      (int)retaddr,
      499,
      (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147467261);
    return 2147500035LL;
  }
}
