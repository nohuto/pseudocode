/*
 * XREFs of sub_18002AF64 @ 0x18002AF64
 * Callers:
 *     sub_18002B3CC @ 0x18002B3CC (sub_18002B3CC.c)
 *     sub_180035F68 @ 0x180035F68 (sub_180035F68.c)
 *     sub_1800380D8 @ 0x1800380D8 (sub_1800380D8.c)
 *     sub_1800441EC @ 0x1800441EC (sub_1800441EC.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180007844 @ 0x180007844 (sub_180007844.c)
 *     sub_180116964 @ 0x180116964 (sub_180116964.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18002AF64(_QWORD *a1, _QWORD *a2)
{
  unsigned int v2; // edi
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  _QWORD *v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v8 = 0LL;
  v5 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v6 = v5;
  if ( v5 )
  {
    sub_180116964(v5);
    v8 = v6;
    *v6 = off_1805F85B0;
    v6[2] = *a2;
    sub_180007414(&v8);
    *a1 = v6;
  }
  else
  {
    v2 = -2147024882;
  }
  sub_180007844((__int64 *)&v8);
  return v2;
}
