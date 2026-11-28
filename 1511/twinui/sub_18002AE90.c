/*
 * XREFs of sub_18002AE90 @ 0x18002AE90
 * Callers:
 *     sub_18002ADD4 @ 0x18002ADD4 (sub_18002ADD4.c)
 * Callees:
 *     sub_18002B09C @ 0x18002B09C (sub_18002B09C.c)
 *     sub_18002B364 @ 0x18002B364 (sub_18002B364.c)
 *     sub_18002B3CC @ 0x18002B3CC (sub_18002B3CC.c)
 *     sub_180141DA0 @ 0x180141DA0 (sub_180141DA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18002AE90(__int64 *a1, int a2, int *a3, __int64 *a4, __int64 *a5, __int64 *a6)
{
  void *v10; // rax
  __int64 v11; // rbx
  __int64 v12; // r9
  int v13; // r8d
  int v14; // edi
  void (__fastcall *v15)(__int64); // rdi
  __int64 v17; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v17 = 0LL;
  v10 = operator new(0x1B0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v10 )
  {
    v11 = sub_18002B364(v10);
    v12 = *a4;
    v13 = *a3;
    v17 = v11;
    v14 = sub_18002B3CC(v11, a2, v13, v12, *a5, *a6);
    if ( v14 >= 0 )
    {
      if ( v11 )
      {
        v15 = *(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL);
        if ( (char *)v15 == (char *)sub_180141DA0 )
          sub_180141DA0(v11);
        else
          v15(v11);
      }
      *a1 = v11;
      v14 = 0;
    }
  }
  else
  {
    v14 = -2147024882;
  }
  sub_18002B09C(&v17);
  return (unsigned int)v14;
}
