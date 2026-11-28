/*
 * XREFs of sub_1805AB8A8 @ 0x1805AB8A8
 * Callers:
 *     sub_1802D7CD0 @ 0x1802D7CD0 (sub_1802D7CD0.c)
 *     sub_1802DB580 @ 0x1802DB580 (sub_1802DB580.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1805A9CF8 @ 0x1805A9CF8 (sub_1805A9CF8.c)
 */

__int64 __fastcall sub_1805AB8A8(__int64 a1, __int64 *a2)
{
  unsigned int v2; // edi
  __int64 v5; // rbx
  void *v6; // rax
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  *a2 = 0LL;
  v5 = 0LL;
  v6 = operator new(0x2D0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v6 )
    v5 = sub_1805A9CF8((__int64)v6, a1);
  v8 = v5;
  if ( v5 )
  {
    v8 = 0LL;
    *a2 = v5;
  }
  else
  {
    v2 = -2147024882;
  }
  sub_180008184(&v8);
  return v2;
}
