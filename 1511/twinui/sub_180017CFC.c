/*
 * XREFs of sub_180017CFC @ 0x180017CFC
 * Callers:
 *     sub_180017C14 @ 0x180017C14 (sub_180017C14.c)
 * Callees:
 *     sub_180018084 @ 0x180018084 (sub_180018084.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 *__fastcall sub_180017CFC(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4,
        __int64 a5,
        _DWORD *a6,
        _DWORD *a7,
        _DWORD *a8)
{
  void *v12; // rax
  __int64 v13; // rbp

  *a1 = 0LL;
  v12 = operator new(0x98uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v12 )
  {
    v13 = sub_180018084((_DWORD)v12, *a2, *a3, *a4, a5, *a6, *a7, *a8);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v13;
  }
  return a1;
}
