/*
 * XREFs of sub_180394838 @ 0x180394838
 * Callers:
 *     sub_180394A70 @ 0x180394A70 (sub_180394A70.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1803948D0 @ 0x1803948D0 (sub_1803948D0.c)
 */

__int64 *__fastcall sub_180394838(__int64 *a1, unsigned int *a2, unsigned int *a3, unsigned int *a4)
{
  void *v8; // rax
  __int64 v9; // rbp

  *a1 = 0LL;
  v8 = operator new(0x50uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v8 )
  {
    v9 = sub_1803948D0(v8, *a2, *a3, *a4);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v9;
  }
  return a1;
}
