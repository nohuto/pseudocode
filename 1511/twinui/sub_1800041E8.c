/*
 * XREFs of sub_1800041E8 @ 0x1800041E8
 * Callers:
 *     sub_180005ED0 @ 0x180005ED0 (sub_180005ED0.c)
 * Callees:
 *     sub_1800042A0 @ 0x1800042A0 (sub_1800042A0.c)
 *     sub_1800043A0 @ 0x1800043A0 (sub_1800043A0.c)
 *     sub_18004B9E0 @ 0x18004B9E0 (sub_18004B9E0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1800041E8(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        char a6,
        char a7,
        char a8,
        char a9,
        __int64 a10,
        __int64 a11)
{
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v14; // rdx
  void *retaddr; // [rsp+68h] [rbp+10h]
  __int64 v16; // [rsp+70h] [rbp+18h] BYREF
  __int64 v17; // [rsp+78h] [rbp+20h] BYREF
  __int64 v18; // [rsp+80h] [rbp+28h] BYREF
  __int64 v19; // [rsp+88h] [rbp+30h] BYREF

  v19 = a4;
  v18 = a3;
  v17 = a2;
  v16 = a1;
  a10 = 0LL;
  sub_1800043A0(&a10);
  v11 = sub_1800042A0(
          (unsigned int)&a10,
          (unsigned int)&v16,
          (unsigned int)&v17,
          (unsigned int)&v18,
          (__int64)&v19,
          (__int64)&a5,
          (__int64)&a6,
          (__int64)&a7,
          (__int64)&a8,
          (__int64)&a9);
  v12 = v11;
  if ( v11 < 0 )
  {
    v14 = 502LL;
LABEL_6:
    sub_1800E45D0(retaddr, v14, "shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp", (unsigned int)v11);
    goto LABEL_3;
  }
  v11 = sub_18004B9E0(a10, &unk_18060C0E0, a11);
  v12 = v11;
  if ( v11 < 0 )
  {
    v14 = 503LL;
    goto LABEL_6;
  }
LABEL_3:
  sub_1800043A0(&a10);
  return v12;
}
