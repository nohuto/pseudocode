/*
 * XREFs of sub_18011E0DC @ 0x18011E0DC
 * Callers:
 *     sub_1800ACFEC @ 0x1800ACFEC (sub_1800ACFEC.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011E278 @ 0x18011E278 (sub_18011E278.c)
 *     sub_18011E8B4 @ 0x18011E8B4 (sub_18011E8B4.c)
 */

__int64 __fastcall sub_18011E0DC(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  int v3; // eax
  unsigned int v4; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  v2 = a1 + 24;
  if ( *(_QWORD *)(a1 + 24) )
    return 0LL;
  sub_18011E8B4(a1 + 24);
  v3 = sub_18011E278(v2, &v7);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  sub_1800E45D0(
    (int)retaddr,
    144,
    (int)"shell\\twinui\\experiencemanagers\\lib\\experiencemanageranimationhelper.cpp",
    v3);
  return v4;
}
