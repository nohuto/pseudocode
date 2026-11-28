/*
 * XREFs of sub_180275DC8 @ 0x180275DC8
 * Callers:
 *     sub_18027650C @ 0x18027650C (sub_18027650C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180276814 @ 0x180276814 (sub_180276814.c)
 */

__int64 *__fastcall sub_180275DC8(__int64 *a1, _QWORD *a2, _QWORD *a3, int a4, _DWORD *a5)
{
  void *v9; // rax
  __int64 v10; // rbp

  *a1 = 0LL;
  v9 = operator new(0x40uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v9 )
  {
    v10 = sub_180276814((_DWORD)v9, *a2, *a3, a4, *a5);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v10;
  }
  return a1;
}
