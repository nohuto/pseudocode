/*
 * XREFs of sub_18011773C @ 0x18011773C
 * Callers:
 *     sub_180110480 @ 0x180110480 (sub_180110480.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801145D8 @ 0x1801145D8 (sub_1801145D8.c)
 *     sub_1801145FC @ 0x1801145FC (sub_1801145FC.c)
 *     sub_1801177E0 @ 0x1801177E0 (sub_1801177E0.c)
 */

__int64 __fastcall sub_18011773C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, char a6, int a7, _QWORD *a8)
{
  _QWORD *v8; // rdi
  int v9; // eax
  unsigned int v10; // ebx
  int v12; // edx
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v14; // [rsp+60h] [rbp+20h] BYREF
  __int64 v15; // [rsp+68h] [rbp+28h] BYREF
  __int64 v16; // [rsp+70h] [rbp+30h] BYREF
  __int64 v17; // [rsp+78h] [rbp+38h] BYREF

  v17 = a4;
  v16 = a3;
  v15 = a2;
  v14 = a1;
  v8 = a8;
  a8 = 0LL;
  *v8 = 0LL;
  sub_1801145D8((__int64 *)&a8);
  v9 = sub_1801177E0(
         (unsigned int)&a8,
         (unsigned int)&v14,
         (unsigned int)&v15,
         (unsigned int)&v16,
         (__int64)&v17,
         (__int64)&a5,
         (__int64)&a6);
  v10 = v9;
  if ( v9 < 0 )
  {
    v12 = 302;
LABEL_6:
    sub_1800E45D0((int)retaddr, v12, (int)"shell\\twinui\\multitaskingview\\lib\\alttabviewhost.cpp", v9);
    goto LABEL_3;
  }
  v9 = sub_1801145FC((__int64)a8, &dword_18060C3E0, v8);
  v10 = v9;
  if ( v9 < 0 )
  {
    v12 = 304;
    goto LABEL_6;
  }
LABEL_3:
  sub_1801145D8((__int64 *)&a8);
  return v10;
}
