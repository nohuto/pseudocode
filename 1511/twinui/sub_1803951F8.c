/*
 * XREFs of sub_1803951F8 @ 0x1803951F8
 * Callers:
 *     sub_180394D00 @ 0x180394D00 (sub_180394D00.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180395050 @ 0x180395050 (sub_180395050.c)
 */

__int64 __fastcall sub_1803951F8(int a1, _QWORD *a2)
{
  __int64 v4; // rbx
  void *v5; // rax
  __int64 v6; // rax
  unsigned int v7; // esi

  *a2 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v5 && (v6 = sub_180395050((__int64)v5), (v4 = v6) != 0) )
  {
    *(_DWORD *)(v6 + 48) = a1;
    v7 = (**(__int64 (__fastcall ***)(__int64, _DWORD *, _QWORD *))v6)(v6, dword_180621EF0, a2);
  }
  else
  {
    v7 = -2147024882;
  }
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return v7;
}
