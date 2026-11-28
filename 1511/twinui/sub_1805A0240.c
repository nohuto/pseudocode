/*
 * XREFs of sub_1805A0240 @ 0x1805A0240
 * Callers:
 *     sub_1802D7CD0 @ 0x1802D7CD0 (sub_1802D7CD0.c)
 *     sub_1802DB580 @ 0x1802DB580 (sub_1802DB580.c)
 *     sub_1802DE614 @ 0x1802DE614 (sub_1802DE614.c)
 *     sub_1803372EC @ 0x1803372EC (sub_1803372EC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1805A0058 @ 0x1805A0058 (sub_1805A0058.c)
 */

__int64 __fastcall sub_1805A0240(__int64 *a1)
{
  unsigned int v1; // edi
  __int64 v3; // rbx
  void *v4; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  *a1 = 0LL;
  v3 = 0LL;
  v4 = operator new(0x48uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
    v3 = sub_1805A0058((__int64)v4);
  v6 = v3;
  if ( v3 )
  {
    v6 = 0LL;
    *a1 = v3;
  }
  else
  {
    v1 = -2147024882;
  }
  sub_180008184(&v6);
  return v1;
}
