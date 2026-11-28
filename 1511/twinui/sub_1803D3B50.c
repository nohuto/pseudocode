/*
 * XREFs of sub_1803D3B50 @ 0x1803D3B50
 * Callers:
 *     sub_1803D41E0 @ 0x1803D41E0 (sub_1803D41E0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1803D4D74 @ 0x1803D4D74 (sub_1803D4D74.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall sub_1803D3B50(__int64 *a1, __int64 a2)
{
  void *v4; // rax
  __int64 v5; // rbp

  *a1 = 0LL;
  v4 = operator new(0x48uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
  {
    v5 = sub_1803D4D74(v4, a2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
