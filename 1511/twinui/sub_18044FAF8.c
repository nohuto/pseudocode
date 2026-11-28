/*
 * XREFs of sub_18044FAF8 @ 0x18044FAF8
 * Callers:
 *     sub_180457400 @ 0x180457400 (sub_180457400.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1804511D8 @ 0x1804511D8 (sub_1804511D8.c)
 */

__int64 __fastcall sub_18044FAF8(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  void *v7; // rax
  __int64 v8; // rsi
  unsigned int v9; // edi

  v7 = operator new(0x68uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v7 )
    v8 = sub_1804511D8(v7, a4, a3);
  else
    v8 = 0LL;
  if ( v8 )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, int))(**(_QWORD **)(a1 + 16) + 24LL))(
           *(_QWORD *)(a1 + 16),
           v8,
           a1,
           a1,
           0x10000000);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v9;
}
