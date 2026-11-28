/*
 * XREFs of sub_1802A789C @ 0x1802A789C
 * Callers:
 *     sub_1802919EC @ 0x1802919EC (sub_1802919EC.c)
 *     sub_180291FBC @ 0x180291FBC (sub_180291FBC.c)
 *     sub_1802920C8 @ 0x1802920C8 (sub_1802920C8.c)
 *     sub_18029A0EC @ 0x18029A0EC (sub_18029A0EC.c)
 *     sub_1802A12AC @ 0x1802A12AC (sub_1802A12AC.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010C5EC @ 0x18010C5EC (sub_18010C5EC.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     sub_1802A529C @ 0x1802A529C (sub_1802A529C.c)
 */

__int64 __fastcall sub_1802A789C(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF
  volatile signed __int64 *v10; // [rsp+40h] [rbp+18h] BYREF

  v9 = a2;
  v8 = a1;
  *a3 = 0LL;
  v10 = 0LL;
  sub_18010C694(&v10);
  v4 = sub_1802A529C(&v10, &v8, &v9);
  v5 = v4;
  if ( v4 >= 0 )
  {
    sub_18010C5EC((__int64 *)&v10);
    v5 = 0;
    *a3 = v10;
  }
  else
  {
    sub_1800E45D0((int)retaddr, 680, (int)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp", v4);
  }
  sub_18010C694(&v10);
  return v5;
}
