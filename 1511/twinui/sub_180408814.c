/*
 * XREFs of sub_180408814 @ 0x180408814
 * Callers:
 *     sub_1804100EC @ 0x1804100EC (sub_1804100EC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18040E960 @ 0x18040E960 (sub_18040E960.c)
 */

__int64 *__fastcall sub_180408814(__int64 *a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  void *v8; // rax
  __int64 v9; // rbp

  *a1 = 0LL;
  v8 = operator new(0x48uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v8 )
  {
    v9 = sub_18040E960(v8, a2, a3, *a4);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v9;
  }
  return a1;
}
