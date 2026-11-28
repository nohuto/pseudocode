/*
 * XREFs of sub_1800EA7B8 @ 0x1800EA7B8
 * Callers:
 *     sub_1800EA754 @ 0x1800EA754 (sub_1800EA754.c)
 *     sub_1800EA7E0 @ 0x1800EA7E0 (sub_1800EA7E0.c)
 *     sub_1800EAB74 @ 0x1800EAB74 (sub_1800EAB74.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1800EA7B8(__int64 a1, unsigned int a2)
{
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 <= *(_DWORD *)(a1 + 32) )
    return 0LL;
  sub_1800E45D0(
    (int)retaddr,
    1287,
    (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
    -2147483637);
  return 2147483659LL;
}
