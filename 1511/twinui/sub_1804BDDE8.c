/*
 * XREFs of sub_1804BDDE8 @ 0x1804BDDE8
 * Callers:
 *     sub_1804BE320 @ 0x1804BE320 (sub_1804BE320.c)
 *     sub_1804BE9F8 @ 0x1804BE9F8 (sub_1804BE9F8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1804BD730 @ 0x1804BD730 (sub_1804BD730.c)
 *     sub_180576490 @ 0x180576490 (sub_180576490.c)
 */

__int64 __fastcall sub_1804BDDE8(__int64 a1, _QWORD *a2)
{
  void *v3; // rax
  __int64 v4; // rax
  __int64 v5; // rbx
  unsigned int v6; // esi

  *a2 = 0LL;
  v3 = operator new(0x10uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v3 && (v4 = sub_1804BD730((__int64)v3), (v5 = v4) != 0) )
  {
    v6 = sub_180576490(v4, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
