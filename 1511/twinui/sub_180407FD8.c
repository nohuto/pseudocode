/*
 * XREFs of sub_180407FD8 @ 0x180407FD8
 * Callers:
 *     sub_1804221D0 @ 0x1804221D0 (sub_1804221D0.c)
 *     sub_18044CD30 @ 0x18044CD30 (sub_18044CD30.c)
 *     sub_18047D660 @ 0x18047D660 (sub_18047D660.c)
 *     sub_18047D738 @ 0x18047D738 (sub_18047D738.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18040E00C @ 0x18040E00C (sub_18040E00C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall sub_180407FD8(__int64 *a1)
{
  void *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = operator new(0x68uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
  {
    v3 = sub_18040E00C(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
