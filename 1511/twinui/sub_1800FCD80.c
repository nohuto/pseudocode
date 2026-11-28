/*
 * XREFs of sub_1800FCD80 @ 0x1800FCD80
 * Callers:
 *     sub_1800FB4A8 @ 0x1800FB4A8 (sub_1800FB4A8.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FBDC0 @ 0x1800FBDC0 (sub_1800FBDC0.c)
 *     sub_1800FBE60 @ 0x1800FBE60 (sub_1800FBE60.c)
 *     sub_1800FD154 @ 0x1800FD154 (sub_1800FD154.c)
 */

__int64 __fastcall sub_1800FCD80(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rax
  int v7; // eax
  int v8; // ebx
  int v10; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF
  __int64 v13; // [rsp+48h] [rbp+10h] BYREF
  __int64 v14; // [rsp+58h] [rbp+20h] BYREF

  v4 = *(_QWORD *)(a1 + 16);
  *a4 = 0LL;
  v12 = 0LL;
  v14 = v4;
  v13 = a2;
  sub_1800FBE60(&v12);
  v7 = sub_1800FBDC0(&v12, &v14, &v13);
  v8 = v7;
  if ( v7 < 0 )
  {
    v10 = 97;
  }
  else
  {
    v7 = sub_1800FD154(v12, a3, a4);
    v8 = v7;
    if ( v7 >= 0 )
      goto LABEL_3;
    v10 = 98;
  }
  sub_1800E45D0((int)retaddr, v10, (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitem.cpp", v7);
LABEL_3:
  sub_1800FBE60(&v12);
  if ( v8 < 0 )
    sub_1800E45D0((int)retaddr, 21, (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemfactory.cpp", v8);
  return (unsigned int)v8;
}
