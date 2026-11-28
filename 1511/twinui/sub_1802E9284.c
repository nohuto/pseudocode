/*
 * XREFs of sub_1802E9284 @ 0x1802E9284
 * Callers:
 *     sub_1802E99C0 @ 0x1802E99C0 (sub_1802E99C0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802E95A4 @ 0x1802E95A4 (sub_1802E95A4.c)
 */

__int64 *__fastcall sub_1802E9284(__int64 *a1, _QWORD *a2, _QWORD *a3, unsigned int *a4)
{
  void *v8; // rax
  __int64 v9; // rbp

  *a1 = 0LL;
  v8 = operator new(0x70uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v8 )
  {
    v9 = sub_1802E95A4(v8, *a2, *a3, *a4);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v9;
  }
  return a1;
}
