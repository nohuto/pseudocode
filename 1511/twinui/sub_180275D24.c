/*
 * XREFs of sub_180275D24 @ 0x180275D24
 * Callers:
 *     sub_1802763D8 @ 0x1802763D8 (sub_1802763D8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180276784 @ 0x180276784 (sub_180276784.c)
 */

__int64 *__fastcall sub_180275D24(__int64 *a1, _QWORD *a2, _QWORD *a3, int a4, _DWORD *a5)
{
  void *v9; // rax
  __int64 v10; // rbp

  *a1 = 0LL;
  v9 = operator new(0x40uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v9 )
  {
    v10 = sub_180276784((_DWORD)v9, *a2, *a3, a4, *a5);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v10;
  }
  return a1;
}
