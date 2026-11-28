/*
 * XREFs of sub_1803416E4 @ 0x1803416E4
 * Callers:
 *     sub_180318DA4 @ 0x180318DA4 (sub_180318DA4.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18033F940 @ 0x18033F940 (sub_18033F940.c)
 */

__int64 __fastcall sub_1803416E4(__int64 a1, __int64 *a2)
{
  unsigned int v4; // ebx
  void *v5; // rax
  __int64 v6; // rax

  v4 = 0;
  *a2 = 0LL;
  v5 = operator new(0xF0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v5 && (v6 = sub_18033F940((__int64)v5, a1)) != 0 )
    *a2 = v6;
  else
    return (unsigned int)-2147024882;
  return v4;
}
