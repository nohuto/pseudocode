/*
 * XREFs of sub_1805003D0 @ 0x1805003D0
 * Callers:
 *     sub_180500360 @ 0x180500360 (sub_180500360.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180263EB4 @ 0x180263EB4 (sub_180263EB4.c)
 *     sub_1802ABBC8 @ 0x1802ABBC8 (sub_1802ABBC8.c)
 *     sub_1804FEB88 @ 0x1804FEB88 (sub_1804FEB88.c)
 */

__int64 __fastcall sub_1805003D0(__int64 a1, __int64 *a2)
{
  __int64 v4; // rbx
  void *v5; // rax
  __int64 v6; // rax
  __int64 v7; // rsi
  int v8; // edi
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v10 = 0LL;
  sub_180263EB4(&v10);
  v4 = 0LL;
  v11 = 0LL;
  v10 = 0LL;
  v5 = operator new(0x58uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v5 && (v6 = sub_1804FEB88((__int64)v5, (_DWORD *)(a1 - 16)), v11 = v6, (v7 = v6) != 0) )
  {
    v8 = sub_1802ABBC8(v6);
    if ( v8 >= 0 )
    {
      v11 = 0LL;
      v4 = v7;
      v10 = v7;
    }
  }
  else
  {
    v8 = -2147024882;
  }
  sub_180263EB4(&v11);
  if ( v8 >= 0 )
  {
    v11 = v4;
    sub_180007414(&v11);
    *a2 = v4;
  }
  sub_180263EB4(&v10);
  return (unsigned int)v8;
}
