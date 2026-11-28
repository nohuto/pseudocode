/*
 * XREFs of sub_18000D710 @ 0x18000D710
 * Callers:
 *     sub_18000D4C0 @ 0x18000D4C0 (sub_18000D4C0.c)
 *     sub_18028DF40 @ 0x18028DF40 (sub_18028DF40.c)
 * Callees:
 *     sub_18000C69C @ 0x18000C69C (sub_18000C69C.c)
 *     sub_18000D5C8 @ 0x18000D5C8 (sub_18000D5C8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_18000D710(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v5; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v2 = sub_18000C69C(a1, (__int64)&v7);
  v3 = v2;
  if ( v2 < 0 )
  {
    v5 = 508LL;
  }
  else
  {
    v2 = sub_18000D5C8(a1, v7);
    v3 = v2;
    if ( v2 >= 0 )
      return 0LL;
    v5 = 509LL;
  }
  sub_1800E45D0(retaddr, v5, "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp", (unsigned int)v2);
  return v3;
}
