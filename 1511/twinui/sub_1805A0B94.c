/*
 * XREFs of sub_1805A0B94 @ 0x1805A0B94
 * Callers:
 *     sub_1802D7CD0 @ 0x1802D7CD0 (sub_1802D7CD0.c)
 *     sub_1802DB580 @ 0x1802DB580 (sub_1802DB580.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1805A02B4 @ 0x1805A02B4 (sub_1805A02B4.c)
 */

__int64 __fastcall sub_1805A0B94(__int64 a1, __int64 *a2)
{
  unsigned int v2; // ebx
  void *v5; // rax
  __int64 v6; // rax

  v2 = 0;
  *a2 = 0LL;
  v5 = operator new(0x48uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v5 && (v6 = sub_1805A02B4((__int64)v5, a1)) != 0 )
    *a2 = v6;
  else
    return (unsigned int)-2147024882;
  return v2;
}
