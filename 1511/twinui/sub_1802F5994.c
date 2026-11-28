/*
 * XREFs of sub_1802F5994 @ 0x1802F5994
 * Callers:
 *     sub_1802F5BCC @ 0x1802F5BCC (sub_1802F5BCC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802F5A1C @ 0x1802F5A1C (sub_1802F5A1C.c)
 */

__int64 *__fastcall sub_1802F5994(__int64 *a1, _QWORD *a2, _QWORD *a3)
{
  void *v6; // rax
  __int64 v7; // rbp

  *a1 = 0LL;
  v6 = operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v6 )
  {
    v7 = sub_1802F5A1C(v6, *a2, *a3);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v7;
  }
  return a1;
}
