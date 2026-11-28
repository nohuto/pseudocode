/*
 * XREFs of sub_180479840 @ 0x180479840
 * Callers:
 *     sub_18047ABE8 @ 0x18047ABE8 (sub_18047ABE8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18047A16C @ 0x18047A16C (sub_18047A16C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall sub_180479840(__int64 *a1)
{
  void *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = operator new(0x608uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
  {
    v3 = sub_18047A16C(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
