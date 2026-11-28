/*
 * XREFs of sub_1804BF988 @ 0x1804BF988
 * Callers:
 *     sub_1804C13C0 @ 0x1804C13C0 (sub_1804C13C0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801F4988 @ 0x1801F4988 (sub_1801F4988.c)
 */

_QWORD *__fastcall sub_1804BF988(_QWORD *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx

  *a1 = 0LL;
  v2 = operator new(0x10uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v3 = v2;
  if ( v2 )
  {
    sub_1801F4988((__int64)v2);
    *v3 = off_180697D60;
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
