/*
 * XREFs of sub_180296EB0 @ 0x180296EB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004572C @ 0x18004572C (sub_18004572C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_180296EB0(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v1 = sub_18004572C(a1 - 40);
  v2 = v1;
  if ( v1 < 0 )
    sub_1800E45D0(
      (int)retaddr,
      380,
      (int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      v1);
  return v2;
}
