/*
 * XREFs of sub_180366AF0 @ 0x180366AF0
 * Callers:
 *     sub_18037303C @ 0x18037303C (sub_18037303C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1803671F4 @ 0x1803671F4 (sub_1803671F4.c)
 */

__int64 *__fastcall sub_180366AF0(__int64 *a1)
{
  void *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = operator new(0xA0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
  {
    memset(v2, 0, 0xA0uLL);
    v3 = sub_1803671F4(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
