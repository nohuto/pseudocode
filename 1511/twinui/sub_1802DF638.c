/*
 * XREFs of sub_1802DF638 @ 0x1802DF638
 * Callers:
 *     sub_1802DD390 @ 0x1802DD390 (sub_1802DD390.c)
 *     sub_1802DF8D4 @ 0x1802DF8D4 (sub_1802DF8D4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802DF47C @ 0x1802DF47C (sub_1802DF47C.c)
 *     sub_1802DF864 @ 0x1802DF864 (sub_1802DF864.c)
 *     sub_1802E8918 @ 0x1802E8918 (sub_1802E8918.c)
 */

__int64 __fastcall sub_1802DF638(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, __int64 a7)
{
  int v8; // edi
  void *v9; // rax
  __int64 v10; // rsi

  if ( *(_QWORD *)(a1 + 40) || (v8 = sub_1802DF864(), v8 >= 0) )
  {
    v9 = operator new(0xA0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    if ( v9 )
      v10 = sub_1802DF47C((__int64)v9);
    else
      v10 = 0LL;
    if ( v10 )
    {
      v8 = sub_1802E8918(v10, a5, a6, a7);
      if ( v8 >= 0 )
        v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, void *, _QWORD, int))(**(_QWORD **)(a1 + 40) + 24LL))(
               *(_QWORD *)(a1 + 40),
               v10,
               &unk_1806B72E0,
               0LL,
               0x7FFFFFFF);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v8;
}
