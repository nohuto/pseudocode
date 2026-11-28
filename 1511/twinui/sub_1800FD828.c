/*
 * XREFs of sub_1800FD828 @ 0x1800FD828
 * Callers:
 *     sub_1800FD75C @ 0x1800FD75C (sub_1800FD75C.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_18006136C @ 0x18006136C (sub_18006136C.c)
 *     sub_1800638A4 @ 0x1800638A4 (sub_1800638A4.c)
 *     sub_1800FD908 @ 0x1800FD908 (sub_1800FD908.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1800FD828(
        __int64 *a1,
        int *a2,
        _OWORD *a3,
        __int64 *a4,
        __int64 *a5,
        _QWORD *a6,
        __int64 *a7,
        __int64 *a8)
{
  void *v12; // rax
  __int64 v13; // rax
  __int64 v14; // r9
  __int64 v15; // rsi
  int v16; // ebx
  __int64 v18; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v18 = 0LL;
  v12 = operator new(0xA00uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v12 )
  {
    v13 = sub_18006136C((__int64)v12);
    v14 = *a4;
    v15 = v13;
    v18 = v13;
    v16 = sub_1800638A4(v13, *a2, a3, v14, *a5, *a6, *a7, *a8);
    if ( v16 >= 0 )
    {
      sub_180007414(&v18);
      v16 = 0;
      *a1 = v15;
    }
  }
  else
  {
    v16 = -2147024882;
  }
  sub_1800FD908(&v18);
  return (unsigned int)v16;
}
