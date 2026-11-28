/*
 * XREFs of sub_180305E60 @ 0x180305E60
 * Callers:
 *     sub_180306078 @ 0x180306078 (sub_180306078.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180305F20 @ 0x180305F20 (sub_180305F20.c)
 */

__int64 *__fastcall sub_180305E60(
        __int64 *a1,
        _DWORD *a2,
        _QWORD *a3,
        _DWORD *a4,
        __int64 *a5,
        _DWORD *a6,
        __int64 *a7)
{
  void *v11; // rax
  __int64 v12; // rbp

  *a1 = 0LL;
  v11 = operator new(0x568uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v11 )
  {
    v12 = sub_180305F20((_DWORD)v11, *a2, *a3, *a4, *a5, *a6, *a7);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v12;
  }
  return a1;
}
