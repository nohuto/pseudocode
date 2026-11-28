/*
 * XREFs of sub_1800D37DC @ 0x1800D37DC
 * Callers:
 *     sub_180144F88 @ 0x180144F88 (sub_180144F88.c)
 * Callees:
 *     sub_1800D3870 @ 0x1800D3870 (sub_1800D3870.c)
 *     sub_1800D399C @ 0x1800D399C (sub_1800D399C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1800D37DC(__int64 *a1)
{
  unsigned int v1; // edi
  void *v3; // rax
  __int64 v4; // rax
  __int64 v5; // rsi
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  *a1 = 0LL;
  v7 = 0LL;
  v3 = operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v3 )
  {
    v4 = sub_1800D399C(v3);
    v7 = v4;
    v5 = v4;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    *a1 = v5;
  }
  else
  {
    v1 = -2147024882;
  }
  sub_1800D3870(&v7);
  return v1;
}
