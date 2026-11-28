/*
 * XREFs of sub_1803793BC @ 0x1803793BC
 * Callers:
 *     sub_18051E5BC @ 0x18051E5BC (sub_18051E5BC.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18037F640 @ 0x18037F640 (sub_18037F640.c)
 *     sub_1804DDA30 @ 0x1804DDA30 (sub_1804DDA30.c)
 */

__int64 __fastcall sub_1803793BC(__int64 *a1)
{
  __int64 v2; // rbx
  void *v3; // rax
  _DWORD *v4; // rcx
  unsigned int v5; // esi

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v3 && (v2 = sub_18037F640(v3)) != 0 )
  {
    *a1 = 0LL;
    if ( sub_180095C50(dword_180621D98, &iid) )
    {
      *a1 = v2;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
      v5 = 0;
    }
    else if ( sub_180095C50(v4, v4) )
    {
      *a1 = v2;
      v5 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
    }
    else
    {
      v5 = -2147467262;
    }
  }
  else
  {
    v5 = -2147024882;
  }
  if ( v2 )
    sub_1804DDA30(v2);
  return v5;
}
