/*
 * XREFs of sub_1803BA51C @ 0x1803BA51C
 * Callers:
 *     sub_1803BDD30 @ 0x1803BDD30 (sub_1803BDD30.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1803BACB8 @ 0x1803BACB8 (sub_1803BACB8.c)
 */

__int64 __fastcall sub_1803BA51C(__int64 a1, __int64 a2)
{
  void *v4; // rax
  __int64 v5; // rsi
  unsigned int v6; // edi

  v4 = operator new(0x60uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
    v5 = sub_1803BACB8(v4, a2);
  else
    v5 = 0LL;
  if ( v5 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, int))(**(_QWORD **)(a1 + 16) + 24LL))(
           *(_QWORD *)(a1 + 16),
           v5,
           a1,
           a1,
           0x10000000);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
