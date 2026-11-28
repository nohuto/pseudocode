/*
 * XREFs of sub_1802FB3F8 @ 0x1802FB3F8
 * Callers:
 *     sub_1802FB94C @ 0x1802FB94C (sub_1802FB94C.c)
 *     sub_1802FBBB4 @ 0x1802FBBB4 (sub_1802FBBB4.c)
 *     sub_1802FBDF0 @ 0x1802FBDF0 (sub_1802FBDF0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802FB6BC @ 0x1802FB6BC (sub_1802FB6BC.c)
 */

__int64 *__fastcall sub_1802FB3F8(__int64 *a1)
{
  void *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
  {
    v3 = sub_1802FB6BC(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
