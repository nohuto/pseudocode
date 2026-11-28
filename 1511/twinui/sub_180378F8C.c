/*
 * XREFs of sub_180378F8C @ 0x180378F8C
 * Callers:
 *     sub_180379238 @ 0x180379238 (sub_180379238.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18037F0C4 @ 0x18037F0C4 (sub_18037F0C4.c)
 */

__int64 *__fastcall sub_180378F8C(__int64 *a1, unsigned int *a2, _QWORD *a3, _QWORD *a4)
{
  void *v8; // rax
  __int64 v9; // rbp

  *a1 = 0LL;
  v8 = operator new(0x48uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v8 )
  {
    v9 = sub_18037F0C4(v8, *a2, *a3, *a4);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v9;
  }
  return a1;
}
