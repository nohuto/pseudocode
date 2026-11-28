/*
 * XREFs of sub_180004C88 @ 0x180004C88
 * Callers:
 *     sub_180110480 @ 0x180110480 (sub_180110480.c)
 * Callees:
 *     sub_180004D40 @ 0x180004D40 (sub_180004D40.c)
 *     sub_180004D64 @ 0x180004D64 (sub_180004D64.c)
 *     sub_180044284 @ 0x180044284 (sub_180044284.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_180004C88(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        char a6,
        char a7,
        char a8,
        int a9,
        _QWORD *a10)
{
  _QWORD *v10; // rdi
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v14; // rdx
  void *retaddr; // [rsp+68h] [rbp+18h]
  __int64 v16; // [rsp+70h] [rbp+20h] BYREF
  __int64 v17; // [rsp+78h] [rbp+28h] BYREF
  __int64 v18; // [rsp+80h] [rbp+30h] BYREF
  __int64 v19; // [rsp+88h] [rbp+38h] BYREF

  v19 = a4;
  v18 = a3;
  v17 = a2;
  v16 = a1;
  v10 = a10;
  a10 = 0LL;
  *v10 = 0LL;
  sub_180004D40(&a10);
  v11 = sub_180004D64(
          (unsigned int)&a10,
          (unsigned int)&v16,
          (unsigned int)&v17,
          (unsigned int)&v18,
          (__int64)&v19,
          (__int64)&a5,
          (__int64)&a6,
          (__int64)&a7,
          (__int64)&a8);
  v12 = v11;
  if ( v11 < 0 )
  {
    v14 = 1112LL;
LABEL_6:
    sub_1800E45D0(retaddr, v14, "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp", (unsigned int)v11);
    goto LABEL_3;
  }
  v11 = sub_180044284(a10, &unk_18060C3E0, v10);
  v12 = v11;
  if ( v11 < 0 )
  {
    v14 = 1114LL;
    goto LABEL_6;
  }
LABEL_3:
  sub_180004D40(&a10);
  return v12;
}
