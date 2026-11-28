/*
 * XREFs of sub_18013B038 @ 0x18013B038
 * Callers:
 *     sub_18013AF9C @ 0x18013AF9C (sub_18013AF9C.c)
 * Callees:
 *     sub_18004B280 @ 0x18004B280 (sub_18004B280.c)
 *     sub_1800BFEBC @ 0x1800BFEBC (sub_1800BFEBC.c)
 *     sub_1800D16C4 @ 0x1800D16C4 (sub_1800D16C4.c)
 *     sub_1801262E8 @ 0x1801262E8 (sub_1801262E8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18013B038(__int64 **a1, __int64 *a2, __int64 *a3)
{
  unsigned int v3; // edi
  void *v7; // rax
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 *v10; // rsi
  __int64 v11; // rbx
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  *a1 = 0LL;
  v13 = 0LL;
  v7 = operator new(0x60uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v7 )
  {
    v8 = sub_1800BFEBC((__int64)v7);
    v9 = *a2;
    v10 = (__int64 *)v8;
    v11 = *a3;
    v13 = v8;
    sub_1800D16C4((__int64 *)(v8 + 40), v9);
    sub_1801262E8(v10 + 6, v11);
    if ( v10 )
      (*(void (__fastcall **)(__int64 *))(*v10 + 8))(v10);
    *a1 = v10;
  }
  else
  {
    v3 = -2147024882;
  }
  sub_18004B280(&v13);
  return v3;
}
