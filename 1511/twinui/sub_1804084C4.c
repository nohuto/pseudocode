/*
 * XREFs of sub_1804084C4 @ 0x1804084C4
 * Callers:
 *     sub_18041F1EC @ 0x18041F1EC (sub_18041F1EC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18040E3C8 @ 0x18040E3C8 (sub_18040E3C8.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall sub_1804084C4(__int64 *a1)
{
  void *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = operator new(0x68uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
  {
    v3 = sub_18040E3C8(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
