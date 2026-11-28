/*
 * XREFs of sub_1801423F0 @ 0x1801423F0
 * Callers:
 *     sub_18009B8B0 @ 0x18009B8B0 (sub_18009B8B0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010C5EC @ 0x18010C5EC (sub_18010C5EC.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     sub_180142460 @ 0x180142460 (sub_180142460.c)
 */

__int64 __fastcall sub_1801423F0(__int64 a1, _QWORD *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  volatile signed __int64 *v8; // [rsp+38h] [rbp+10h] BYREF

  v7 = a1;
  *a2 = 0LL;
  v8 = 0LL;
  sub_18010C694(&v8);
  v3 = sub_180142460(&v8, &v7);
  v4 = v3;
  if ( v3 < 0 )
  {
    sub_1800E45D0(
      (int)retaddr,
      1449,
      (int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      v3);
  }
  else
  {
    sub_18010C5EC((__int64 *)&v8);
    v4 = 0;
    *a2 = v8;
  }
  sub_18010C694(&v8);
  return v4;
}
