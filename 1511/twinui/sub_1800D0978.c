/*
 * XREFs of sub_1800D0978 @ 0x1800D0978
 * Callers:
 *     sub_1800D00F0 @ 0x1800D00F0 (sub_1800D00F0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800D08B0 @ 0x1800D08B0 (sub_1800D08B0.c)
 *     sub_1800D25A8 @ 0x1800D25A8 (sub_1800D25A8.c)
 *     sub_1800D2728 @ 0x1800D2728 (sub_1800D2728.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1800D0978(volatile signed __int32 **a1)
{
  void *v2; // rax
  volatile signed __int32 *v3; // rdi
  int v4; // ebx
  volatile signed __int32 *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = 0LL;
  v2 = operator new(0x60uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
  {
    v6 = (volatile signed __int32 *)sub_1800D25A8(v2);
    v3 = v6;
    v4 = sub_1800D2728(v6);
    if ( v4 >= 0 )
    {
      sub_180007414(&v6);
      v4 = 0;
      *a1 = v3;
    }
  }
  else
  {
    v4 = -2147024882;
  }
  sub_1800D08B0(&v6);
  return (unsigned int)v4;
}
