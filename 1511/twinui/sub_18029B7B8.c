/*
 * XREFs of sub_18029B7B8 @ 0x18029B7B8
 * Callers:
 *     sub_18029BAC8 @ 0x18029BAC8 (sub_18029BAC8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18029BCB0 @ 0x18029BCB0 (sub_18029BCB0.c)
 */

__int64 *__fastcall sub_18029B7B8(__int64 *a1, __int64 a2)
{
  void *v4; // rax
  __int64 v5; // rbp

  *a1 = 0LL;
  v4 = operator new(0x170uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
  {
    v5 = sub_18029BCB0(v4, a2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
