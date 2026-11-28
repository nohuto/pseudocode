/*
 * XREFs of sub_1804A210C @ 0x1804A210C
 * Callers:
 *     sub_1804A2100 @ 0x1804A2100 (sub_1804A2100.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1804A1BE8 @ 0x1804A1BE8 (sub_1804A1BE8.c)
 *     sub_1804DDA30 @ 0x1804DDA30 (sub_1804DDA30.c)
 */

__int64 __fastcall sub_1804A210C(_DWORD *a1, __int64 *a2)
{
  __int64 v4; // rbx
  void *v5; // rax
  __int64 v6; // rax
  __int64 v7; // r14
  _DWORD *v8; // rcx
  unsigned int v9; // esi

  *a2 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x248uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v5 && (v6 = sub_1804A1BE8((__int64)v5), (v4 = v6) != 0) )
  {
    *a2 = 0LL;
    v7 = v6 + 8;
    if ( sub_180095C50(a1, &iid) )
    {
      *a2 = v7;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
      v9 = 0;
    }
    else if ( sub_180095C50(v8, dword_1806B6550) )
    {
      *a2 = v7;
      v9 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    }
    else
    {
      v9 = -2147467262;
    }
  }
  else
  {
    v9 = -2147024882;
  }
  if ( v4 )
    sub_1804DDA30(v4 + 8);
  return v9;
}
