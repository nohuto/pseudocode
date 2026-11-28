/*
 * XREFs of sub_180236F18 @ 0x180236F18
 * Callers:
 *     sub_18023E700 @ 0x18023E700 (sub_18023E700.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180239340 @ 0x180239340 (sub_180239340.c)
 *     sub_18023B3A8 @ 0x18023B3A8 (sub_18023B3A8.c)
 *     sub_1802444D8 @ 0x1802444D8 (sub_1802444D8.c)
 */

__int64 __fastcall sub_180236F18(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rbx
  void *v5; // rax
  int v6; // esi

  *a2 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v5 )
    v4 = sub_18023B3A8(v5);
  if ( v4 )
  {
    v6 = sub_1802444D8(v4 + 40);
    if ( v6 >= 0 && a1 )
      v6 = sub_180239340(v4 + 40, a1);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(__int64, _DWORD *, _QWORD *))v4)(v4, dword_180620690, a2);
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)v6;
}
