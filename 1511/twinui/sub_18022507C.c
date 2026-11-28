/*
 * XREFs of sub_18022507C @ 0x18022507C
 * Callers:
 *     sub_1800F7790 @ 0x1800F7790 (sub_1800F7790.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180224F70 @ 0x180224F70 (sub_180224F70.c)
 *     sub_180225134 @ 0x180225134 (sub_180225134.c)
 */

__int64 __fastcall sub_18022507C(__int64 a1, char a2, __int64 a3, _QWORD *a4)
{
  __int64 v6; // rbx
  void *v8; // rax
  __int64 v9; // rax
  unsigned int v10; // esi

  *a4 = 0LL;
  v6 = 0LL;
  v8 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v8 && (v9 = sub_180224F70((__int64)v8, a1), (v6 = v9) != 0) )
  {
    *(_BYTE *)(v9 + 32) = a2;
    sub_180225134(a1, v9 + 24);
    v10 = (**(__int64 (__fastcall ***)(__int64, void *, _QWORD *))v6)(v6, &unk_1806200F8, a4);
  }
  else
  {
    v10 = -2147024882;
  }
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return v10;
}
