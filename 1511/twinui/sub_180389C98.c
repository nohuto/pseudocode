/*
 * XREFs of sub_180389C98 @ 0x180389C98
 * Callers:
 *     sub_18037F850 @ 0x18037F850 (sub_18037F850.c)
 *     sub_180385950 @ 0x180385950 (sub_180385950.c)
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180389494 @ 0x180389494 (sub_180389494.c)
 *     sub_180389614 @ 0x180389614 (sub_180389614.c)
 */

__int64 __fastcall sub_180389C98(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rbx
  void *v7; // rax
  __int64 v8; // rax
  int v9; // esi

  *a3 = 0LL;
  v6 = 0LL;
  v7 = operator new(0xE8uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v7 && (v8 = sub_180389494((__int64)v7), (v6 = v8) != 0) )
  {
    sub_180008134((__int64 *)(v8 + 16), a1);
    v9 = sub_180389614(a2, v6 + 24);
    if ( v9 >= 0 )
      v9 = (**(__int64 (__fastcall ***)(__int64, _DWORD *, _QWORD *))v6)(v6, dword_1806219A8, a3);
  }
  else
  {
    v9 = -2147024882;
  }
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)v9;
}
