/*
 * XREFs of sub_1802F9EAC @ 0x1802F9EAC
 * Callers:
 *     sub_1802FA058 @ 0x1802FA058 (sub_1802FA058.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802F9F34 @ 0x1802F9F34 (sub_1802F9F34.c)
 */

__int64 *__fastcall sub_1802F9EAC(__int64 *a1, __int64 a2, _QWORD *a3)
{
  void *v6; // rax
  __int64 v7; // rbp

  *a1 = 0LL;
  v6 = operator new(0x50uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v6 )
  {
    v7 = sub_1802F9F34(v6, a2, *a3);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v7;
  }
  return a1;
}
