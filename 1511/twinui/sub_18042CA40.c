/*
 * XREFs of sub_18042CA40 @ 0x18042CA40
 * Callers:
 *     sub_18042DFB8 @ 0x18042DFB8 (sub_18042DFB8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18042E588 @ 0x18042E588 (sub_18042E588.c)
 */

__int64 *__fastcall sub_18042CA40(__int64 *a1, __int64 a2)
{
  void *v4; // rax
  __int64 v5; // rbp

  *a1 = 0LL;
  v4 = operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
  {
    v5 = sub_18042E588(v4, a2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
