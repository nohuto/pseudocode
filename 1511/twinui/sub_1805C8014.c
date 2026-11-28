/*
 * XREFs of sub_1805C8014 @ 0x1805C8014
 * Callers:
 *     sub_1805B4CA0 @ 0x1805B4CA0 (sub_1805B4CA0.c)
 *     sub_1805B8610 @ 0x1805B8610 (sub_1805B8610.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1805C6668 @ 0x1805C6668 (sub_1805C6668.c)
 *     sub_1805C69B0 @ 0x1805C69B0 (sub_1805C69B0.c)
 *     sub_1805C7020 @ 0x1805C7020 (sub_1805C7020.c)
 */

__int64 __fastcall sub_1805C8014(__int64 a1, __int64 *a2)
{
  volatile signed __int32 *v4; // rbx
  void *v5; // rax
  __int64 v6; // rax
  __int64 v7; // rsi
  int v8; // edi

  *a2 = 0LL;
  v4 = 0LL;
  v5 = operator new(0xF0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v5 && (v6 = sub_1805C6668((__int64)v5), v7 = v6, (v4 = (volatile signed __int32 *)v6) != 0LL) )
  {
    v8 = sub_1805C69B0(v6, a1);
    if ( v8 >= 0 )
    {
      v4 = 0LL;
      *a2 = v7;
    }
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v4 )
    sub_1805C7020(v4);
  return (unsigned int)v8;
}
