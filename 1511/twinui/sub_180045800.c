/*
 * XREFs of sub_180045800 @ 0x180045800
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004572C @ 0x18004572C (sub_18004572C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_180045800(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = sub_18004572C(a1 - 24);
  v2 = v1;
  if ( v1 < 0 )
    sub_1800E45D0(
      retaddr,
      347LL,
      "shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (unsigned int)v1);
  return v2;
}
