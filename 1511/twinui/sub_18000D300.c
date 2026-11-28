/*
 * XREFs of sub_18000D300 @ 0x18000D300
 * Callers:
 *     sub_18000A648 @ 0x18000A648 (sub_18000A648.c)
 * Callees:
 *     sub_18000F15C @ 0x18000F15C (sub_18000F15C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_18000D300(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = sub_18000F15C(a1 + 392);
  v2 = v1;
  if ( v1 >= 0 )
    return 0LL;
  sub_1800E45D0(
    retaddr,
    652LL,
    "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
    (unsigned int)v1);
  return v2;
}
