/*
 * XREFs of sub_1800FD43C @ 0x1800FD43C
 * Callers:
 *     sub_1800FBBE8 @ 0x1800FBBE8 (sub_1800FBBE8.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FA420 @ 0x1800FA420 (sub_1800FA420.c)
 *     sub_1800FD398 @ 0x1800FD398 (sub_1800FD398.c)
 *     sub_18013FF44 @ 0x18013FF44 (sub_18013FF44.c)
 */

__int64 __fastcall sub_1800FD43C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v5; // rdi
  int v6; // eax
  unsigned int v7; // ebx
  int v9; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF
  __int64 v12; // [rsp+48h] [rbp+10h] BYREF
  __int64 v13; // [rsp+50h] [rbp+18h] BYREF
  __int64 v14; // [rsp+58h] [rbp+20h] BYREF

  v13 = a3;
  v12 = a2;
  v11 = a1;
  v5 = a5;
  v14 = 0LL;
  *a5 = 0LL;
  sub_1800FA420(&v14);
  v6 = sub_1800FD398(&v14, &v11, &v12, &v13);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = 163;
LABEL_6:
    sub_1800E45D0((int)retaddr, v9, (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemcollection.cpp", v6);
    goto LABEL_3;
  }
  v6 = sub_18013FF44(v14, &dword_1805F7B28, v5);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = 164;
    goto LABEL_6;
  }
LABEL_3:
  sub_1800FA420(&v14);
  return v7;
}
