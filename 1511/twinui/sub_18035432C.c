/*
 * XREFs of sub_18035432C @ 0x18035432C
 * Callers:
 *     sub_180354210 @ 0x180354210 (sub_180354210.c)
 *     sub_1803543F0 @ 0x1803543F0 (sub_1803543F0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1803539E8 @ 0x1803539E8 (sub_1803539E8.c)
 *     sub_180355870 @ 0x180355870 (sub_180355870.c)
 */

__int64 __fastcall sub_18035432C(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rbx
  void *v5; // rax
  __int64 v6; // rax
  int v7; // esi

  *a2 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v5 && (v6 = sub_1803539E8((__int64)v5), (v4 = v6) != 0) )
  {
    v7 = sub_180355870(v6);
    if ( v7 >= 0 )
      v7 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v4)(v4, a1, a2);
  }
  else
  {
    v7 = -2147024882;
  }
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)v7;
}
