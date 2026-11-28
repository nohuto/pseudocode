/*
 * XREFs of sub_1805CDC98 @ 0x1805CDC98
 * Callers:
 *     sub_1805CC354 @ 0x1805CC354 (sub_1805CC354.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1805CDC58 @ 0x1805CDC58 (sub_1805CDC58.c)
 *     sub_1805CDD38 @ 0x1805CDD38 (sub_1805CDD38.c)
 */

__int64 __fastcall sub_1805CDC98(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v6; // rbx
  int v7; // edi

  v6 = (__int64 *)operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v6 )
  {
    *v6 = (__int64)off_1806A5590;
    v6[1] = 0LL;
    v6[2] = 0LL;
    v6[3] = 0LL;
    v6[4] = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = sub_1805CDD38(v6, a1, a2, a3);
    if ( v7 < 0 )
      sub_1805CDC58(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
