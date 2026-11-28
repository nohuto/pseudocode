/*
 * XREFs of sub_1802FB474 @ 0x1802FB474
 * Callers:
 *     sub_1802FB94C @ 0x1802FB94C (sub_1802FB94C.c)
 *     sub_1802FBBB4 @ 0x1802FBBB4 (sub_1802FBBB4.c)
 *     sub_1802FBDF0 @ 0x1802FBDF0 (sub_1802FBDF0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802F693C @ 0x1802F693C (sub_1802F693C.c)
 */

_QWORD *__fastcall sub_1802FB474(_QWORD *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx

  *a1 = 0LL;
  v2 = operator new(0x10uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v3 = v2;
  if ( v2 )
  {
    sub_1802F693C((__int64)v2);
    *v3 = off_180672908;
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
