/*
 * XREFs of sub_18038CF7C @ 0x18038CF7C
 * Callers:
 *     sub_180388BD0 @ 0x180388BD0 (sub_180388BD0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18038CA5C @ 0x18038CA5C (sub_18038CA5C.c)
 *     sub_18038CE64 @ 0x18038CE64 (sub_18038CE64.c)
 */

__int64 __fastcall sub_18038CF7C(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  __int64 v6; // rbx
  void *v9; // rax
  __int64 v10; // rax
  int v11; // esi

  *a4 = 0LL;
  v6 = 0LL;
  v9 = operator new(0x60uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v9 && (v10 = sub_18038CA5C((__int64)v9), (v6 = v10) != 0) )
  {
    v11 = sub_18038CE64(v10, a1, a2, a3);
    if ( v11 >= 0 )
      v11 = (**(__int64 (__fastcall ***)(__int64, _DWORD *, _QWORD *))v6)(v6, dword_180621E38, a4);
  }
  else
  {
    v11 = -2147024882;
  }
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)v11;
}
