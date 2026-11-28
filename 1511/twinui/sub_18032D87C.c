/*
 * XREFs of sub_18032D87C @ 0x18032D87C
 * Callers:
 *     sub_18032F810 @ 0x18032F810 (sub_18032F810.c)
 *     sub_18039822C @ 0x18039822C (sub_18039822C.c)
 *     sub_18039B6B0 @ 0x18039B6B0 (sub_18039B6B0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1805A54C0 @ 0x1805A54C0 (sub_1805A54C0.c)
 */

__int64 *__fastcall sub_18032D87C(__int64 *a1)
{
  void *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = operator new(0x58uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
  {
    v3 = sub_1805A54C0(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
