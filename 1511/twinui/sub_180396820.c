/*
 * XREFs of sub_180396820 @ 0x180396820
 * Callers:
 *     sub_1802D7CD0 @ 0x1802D7CD0 (sub_1802D7CD0.c)
 *     sub_1802DB580 @ 0x1802DB580 (sub_1802DB580.c)
 *     sub_18051E5BC @ 0x18051E5BC (sub_18051E5BC.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180396544 @ 0x180396544 (sub_180396544.c)
 *     sub_18039F670 @ 0x18039F670 (sub_18039F670.c)
 *     sub_18042AE40 @ 0x18042AE40 (sub_18042AE40.c)
 */

__int64 __fastcall sub_180396820(_QWORD *a1)
{
  __int64 v2; // rbx
  void *v3; // rax
  __int64 v4; // rax
  unsigned int v5; // edi

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x98uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v3 && (v4 = sub_18039F670(v3), (v2 = v4) != 0) )
    v5 = sub_180396544(v4, dword_180621F18, a1);
  else
    v5 = -2147024882;
  if ( v2 )
    sub_18042AE40(v2);
  return v5;
}
