/*
 * XREFs of sub_180130908 @ 0x180130908
 * Callers:
 *     sub_18013085C @ 0x18013085C (sub_18013085C.c)
 * Callees:
 *     sub_1800C1560 @ 0x1800C1560 (sub_1800C1560.c)
 *     sub_1800C1E30 @ 0x1800C1E30 (sub_1800C1E30.c)
 *     sub_180130A14 @ 0x180130A14 (sub_180130A14.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180130908(__int64 **a1, __int64 *a2, __int64 *a3, __int64 *a4, int *a5)
{
  void *v9; // rax
  __int64 *v10; // rdi
  __int64 v11; // r9
  __int64 v12; // r8
  int v13; // ebx
  __int64 *v15; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v15 = 0LL;
  v9 = operator new(0x48uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v9 )
  {
    v10 = (__int64 *)sub_1800C1560((__int64)v9);
    v11 = *a4;
    v12 = *a3;
    v15 = v10;
    v13 = sub_1800C1E30(v10, *a2, v12, v11, *a5);
    if ( v13 >= 0 )
    {
      if ( v10 )
        (*(void (__fastcall **)(__int64 *))(*v10 + 8))(v10);
      *a1 = v10;
      v13 = 0;
    }
  }
  else
  {
    v13 = -2147024882;
  }
  sub_180130A14(&v15);
  return (unsigned int)v13;
}
