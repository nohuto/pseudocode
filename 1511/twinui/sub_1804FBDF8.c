/*
 * XREFs of sub_1804FBDF8 @ 0x1804FBDF8
 * Callers:
 *     sub_1804FBC6C @ 0x1804FBC6C (sub_1804FBC6C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1804FC4A0 @ 0x1804FC4A0 (sub_1804FC4A0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall sub_1804FBDF8(__int64 *a1)
{
  void *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
  {
    v3 = sub_1804FC4A0(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
