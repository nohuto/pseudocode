/*
 * XREFs of sub_18005E7E8 @ 0x18005E7E8
 * Callers:
 *     sub_18005E724 @ 0x18005E724 (sub_18005E724.c)
 * Callees:
 *     sub_18005E8CC @ 0x18005E8CC (sub_18005E8CC.c)
 *     sub_18005E914 @ 0x18005E914 (sub_18005E914.c)
 *     sub_18008CD44 @ 0x18008CD44 (sub_18008CD44.c)
 *     sub_18008DC24 @ 0x18008DC24 (sub_18008DC24.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18005E7E8(_QWORD *a1, int a2, __int64 a3, int *a4, _DWORD *a5, __int64 *a6, __int64 *a7)
{
  void *v10; // rax
  __int64 v11; // rax
  int v12; // r9d
  __int64 v13; // rbx
  int v14; // r8d
  int v15; // edi
  __int64 v17; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v17 = 0LL;
  v10 = operator new(0x120uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v10 )
  {
    v11 = sub_18008CD44(v10);
    sub_18005E914(&v17, v11);
    v12 = *a4;
    v13 = v17;
    v15 = sub_18008DC24(v17, a2, v14, v12, *a5, *a6, *a7);
    if ( v15 >= 0 )
    {
      if ( v13 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
      *a1 = v13;
      v15 = 0;
    }
  }
  else
  {
    v15 = -2147024882;
  }
  sub_18005E8CC(&v17);
  return (unsigned int)v15;
}
