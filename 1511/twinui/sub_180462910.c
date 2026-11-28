/*
 * XREFs of sub_180462910 @ 0x180462910
 * Callers:
 *     sub_180465570 @ 0x180465570 (sub_180465570.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1804636C4 @ 0x1804636C4 (sub_1804636C4.c)
 */

__int64 *__fastcall sub_180462910(__int64 *a1, _QWORD *a2)
{
  void *v4; // rax
  __int64 v5; // rbp

  *a1 = 0LL;
  v4 = operator new(0x30uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
  {
    v5 = sub_1804636C4(v4, *a2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
