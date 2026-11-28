/*
 * XREFs of sub_180304CB8 @ 0x180304CB8
 * Callers:
 *     sub_180305220 @ 0x180305220 (sub_180305220.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180304D88 @ 0x180304D88 (sub_180304D88.c)
 */

__int64 *__fastcall sub_180304CB8(
        __int64 *a1,
        _DWORD *a2,
        _QWORD *a3,
        _DWORD *a4,
        __int64 *a5,
        _DWORD *a6,
        __int64 *a7,
        __int64 *a8)
{
  void *v12; // rax
  __int64 v13; // rbp

  *a1 = 0LL;
  v12 = operator new(0x570uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v12 )
  {
    v13 = sub_180304D88((_DWORD)v12, *a2, *a3, *a4, *a5, *a6, *a7, *a8);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v13;
  }
  return a1;
}
