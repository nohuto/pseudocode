/*
 * XREFs of sub_18042CAC0 @ 0x18042CAC0
 * Callers:
 *     sub_180437B10 @ 0x180437B10 (sub_180437B10.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18042E8E8 @ 0x18042E8E8 (sub_18042E8E8.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall sub_18042CAC0(__int64 *a1)
{
  void *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = operator new(0x50uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
  {
    v3 = sub_18042E8E8(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
