/*
 * XREFs of sub_18029A1C0 @ 0x18029A1C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010C5EC @ 0x18010C5EC (sub_18010C5EC.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     sub_180299DCC @ 0x180299DCC (sub_180299DCC.c)
 */

__int64 __fastcall sub_18029A1C0(__int64 a1, _QWORD *a2)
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
  v3 = sub_180299DCC(&v8, &v7);
  v4 = v3;
  if ( v3 >= 0 )
  {
    sub_18010C5EC((__int64 *)&v8);
    v4 = 0;
    *a2 = v8;
  }
  else
  {
    sub_1800E45D0((int)retaddr, 77, (int)"shell\\twinui\\experiencemanagers\\lib\\networkexperiencemanager.cpp", v3);
  }
  sub_18010C694(&v8);
  return v4;
}
