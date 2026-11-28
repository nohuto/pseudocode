/*
 * XREFs of sub_180292470 @ 0x180292470
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010C5EC @ 0x18010C5EC (sub_18010C5EC.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     sub_1802920C8 @ 0x1802920C8 (sub_1802920C8.c)
 */

__int64 __fastcall sub_180292470(__int64 a1, _QWORD *a2)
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
  v3 = sub_1802920C8((__int64 *)&v8, &v7);
  v4 = v3;
  if ( v3 >= 0 )
  {
    sub_18010C5EC((__int64 *)&v8);
    v4 = 0;
    *a2 = v8;
  }
  else
  {
    sub_1800E45D0((int)retaddr, 47, (int)"shell\\twinui\\experiencemanagers\\lib\\sampletrayflyoutexperience.cpp", v3);
  }
  sub_18010C694(&v8);
  return v4;
}
