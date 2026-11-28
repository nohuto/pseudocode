/*
 * XREFs of sub_1800B0814 @ 0x1800B0814
 * Callers:
 *     sub_1800B0A40 @ 0x1800B0A40 (sub_1800B0A40.c)
 * Callees:
 *     sub_18005E914 @ 0x18005E914 (sub_18005E914.c)
 *     sub_180098500 @ 0x180098500 (sub_180098500.c)
 *     sub_180098528 @ 0x180098528 (sub_180098528.c)
 *     sub_180098584 @ 0x180098584 (sub_180098584.c)
 *     sub_1800B0904 @ 0x1800B0904 (sub_1800B0904.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800B0814(__int64 *a1, __int64 *a2, __int64 *a3)
{
  void *v6; // rax
  __int64 v7; // rax
  __int64 v8; // r8
  __int64 v9; // rbx
  int v10; // edi
  __int64 (__fastcall *v11)(__int64); // rdi
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF
  void *v14; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v6 = operator new(0xF0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v14 = v6;
  if ( v6 )
  {
    v7 = sub_180098584((__int64)v6);
    sub_18005E914(&v13, v7);
    v14 = 0LL;
    v8 = *a3;
    v9 = v13;
    v10 = sub_180098528(v13, *a2, v8);
    if ( v10 >= 0 )
    {
      if ( v9 )
      {
        v11 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL);
        if ( v11 == sub_180098500 )
          sub_180098500(v9);
        else
          v11(v9);
      }
      *a1 = v9;
      v10 = 0;
    }
  }
  else
  {
    v10 = -2147024882;
  }
  sub_1800B0904(&v13);
  return (unsigned int)v10;
}
