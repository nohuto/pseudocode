/*
 * XREFs of sub_18039677C @ 0x18039677C
 * Callers:
 *     sub_1802DE614 @ 0x1802DE614 (sub_1802DE614.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1803964A0 @ 0x1803964A0 (sub_1803964A0.c)
 *     sub_1803965F0 @ 0x1803965F0 (sub_1803965F0.c)
 *     sub_18042AE40 @ 0x18042AE40 (sub_18042AE40.c)
 */

__int64 __fastcall sub_18039677C(int a1, int a2, __int64 a3, _QWORD *a4)
{
  __int64 v6; // rbx
  void *v9; // rax
  __int64 v10; // rax
  unsigned int v11; // edi

  *a4 = 0LL;
  v6 = 0LL;
  v9 = operator new(0x60uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v9 && (v10 = sub_1803965F0((__int64)v9, a1, a2, a3), (v6 = v10) != 0) )
    v11 = sub_1803964A0(v10, dword_180621F18, a4);
  else
    v11 = -2147024882;
  if ( v6 )
    sub_18042AE40(v6);
  return v11;
}
