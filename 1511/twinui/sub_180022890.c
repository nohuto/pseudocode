/*
 * XREFs of sub_180022890 @ 0x180022890
 * Callers:
 *     sub_180021E28 @ 0x180021E28 (sub_180021E28.c)
 * Callees:
 *     sub_1800229BC @ 0x1800229BC (sub_1800229BC.c)
 *     sub_1800CBCF0 @ 0x1800CBCF0 (sub_1800CBCF0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180022890(__int64 a1, __int64 a2)
{
  void *v4; // rax
  __int64 v5; // rsi
  unsigned int v6; // ebx
  void (__fastcall *v7)(__int64); // rdi

  v4 = operator new(0x68uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
    v5 = sub_1800229BC(v4, a2);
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
    v7 = *(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL);
    if ( (char *)v7 == (char *)sub_1800CBCF0 )
      sub_1800CBCF0(v5);
    else
      v7(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
