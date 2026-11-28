/*
 * XREFs of sub_18052FDDC @ 0x18052FDDC
 * Callers:
 *     sub_18050E3A8 @ 0x18050E3A8 (sub_18050E3A8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18052F74C @ 0x18052F74C (sub_18052F74C.c)
 *     sub_1805326EC @ 0x1805326EC (sub_1805326EC.c)
 */

__int64 __fastcall sub_18052FDDC(unsigned int a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v7; // rbx
  void *v8; // rax
  __int64 v9; // rax
  int v10; // esi

  *a4 = 0LL;
  v7 = 0LL;
  v8 = operator new(0x158uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v8 && (v9 = sub_18052F74C((__int64)v8, a2), (v7 = v9) != 0) )
  {
    v10 = sub_1805326EC(v9, a1);
    if ( v10 >= 0 )
      v10 = (**(__int64 (__fastcall ***)(__int64, _DWORD *, _QWORD *))v7)(v7, dword_180625D00, a4);
  }
  else
  {
    v10 = -2147024882;
  }
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return (unsigned int)v10;
}
