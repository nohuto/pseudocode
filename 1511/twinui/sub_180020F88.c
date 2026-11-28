/*
 * XREFs of sub_180020F88 @ 0x180020F88
 * Callers:
 *     sub_180021038 @ 0x180021038 (sub_180021038.c)
 * Callees:
 *     sub_18001F7B4 @ 0x18001F7B4 (sub_18001F7B4.c)
 *     sub_18001F8D4 @ 0x18001F8D4 (sub_18001F8D4.c)
 *     sub_18001FB4C @ 0x18001FB4C (sub_18001FB4C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180020F88(__int64 *a1, __int64 *a2, __int64 *a3)
{
  void *v6; // rax
  __int64 v7; // rax
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rdi
  int v11; // ebx
  __int64 v13; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v13 = 0LL;
  v6 = operator new(0x188uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v6 )
  {
    v7 = sub_18001FB4C((__int64)v6);
    v8 = *a3;
    v9 = *a2;
    v10 = v7;
    v13 = v7;
    v11 = sub_18001F8D4(v7, v9, v8);
    if ( v11 >= 0 )
    {
      if ( v10 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
      *a1 = v10;
      v11 = 0;
    }
  }
  else
  {
    v11 = -2147024882;
  }
  sub_18001F7B4(&v13);
  return (unsigned int)v11;
}
