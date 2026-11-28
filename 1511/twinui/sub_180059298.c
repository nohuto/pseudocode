/*
 * XREFs of sub_180059298 @ 0x180059298
 * Callers:
 *     sub_1800591D4 @ 0x1800591D4 (sub_1800591D4.c)
 * Callees:
 *     sub_180055C64 @ 0x180055C64 (sub_180055C64.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall sub_180059298(__int64 *a1, __int64 *a2, int *a3, __int64 *a4)
{
  void *v8; // rax
  __int64 v9; // rbp

  *a1 = 0LL;
  v8 = operator new(0x88uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v8 )
  {
    v9 = sub_180055C64((__int64)v8, *a2, *a3, a4);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v9;
  }
  return a1;
}
