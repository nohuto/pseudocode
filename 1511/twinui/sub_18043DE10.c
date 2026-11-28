/*
 * XREFs of sub_18043DE10 @ 0x18043DE10
 * Callers:
 *     sub_18043D778 @ 0x18043D778 (sub_18043D778.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18043FA3C @ 0x18043FA3C (sub_18043FA3C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall sub_18043DE10(__int64 *a1)
{
  void *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
  {
    v3 = sub_18043FA3C(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
