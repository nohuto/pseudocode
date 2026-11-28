/*
 * XREFs of sub_180015100 @ 0x180015100
 * Callers:
 *     sub_180015194 @ 0x180015194 (sub_180015194.c)
 * Callees:
 *     sub_180011BBC @ 0x180011BBC (sub_180011BBC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 *__fastcall sub_180015100(__int64 *a1, __int64 *a2, __int64 *a3, int *a4, int *a5)
{
  void *v9; // rax
  __int64 v10; // rbp

  *a1 = 0LL;
  v9 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v9 )
  {
    v10 = sub_180011BBC((__int64)v9, *a2, *a3, *a4, *a5);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v10;
  }
  return a1;
}
