/*
 * XREFs of sub_1801098E0 @ 0x1801098E0
 * Callers:
 *     sub_18004572C @ 0x18004572C (sub_18004572C.c)
 *     sub_180108F20 @ 0x180108F20 (sub_180108F20.c)
 *     sub_1801095C0 @ 0x1801095C0 (sub_1801095C0.c)
 * Callees:
 *     sub_1800A2074 @ 0x1800A2074 (sub_1800A2074.c)
 *     sub_1800D432C @ 0x1800D432C (sub_1800D432C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1801098E0(unsigned __int64 a1)
{
  int v2; // eax
  unsigned int v3; // edi
  int v4; // eax
  unsigned int v5; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = sub_1800A2074(a1 + 104, 0);
  v3 = v2;
  if ( v2 < 0 )
  {
    sub_1800E45D0(
      (int)retaddr,
      723,
      (int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      v2);
    return v3;
  }
  else
  {
    v4 = sub_1800D432C(a1 + 552, a1);
    v5 = v4;
    if ( v4 < 0 )
      sub_1800E45D0(
        (int)retaddr,
        724,
        (int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
        v4);
    return v5;
  }
}
