/*
 * XREFs of sub_1800DA5EC @ 0x1800DA5EC
 * Callers:
 *     sub_1800DA550 @ 0x1800DA550 (sub_1800DA550.c)
 * Callees:
 *     sub_1800DA928 @ 0x1800DA928 (sub_1800DA928.c)
 *     sub_1800DAB2C @ 0x1800DAB2C (sub_1800DAB2C.c)
 *     sub_1800DABB8 @ 0x1800DABB8 (sub_1800DABB8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1800DA5EC(__int64 *a1, __int64 *a2, __int64 *a3)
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
  v6 = operator new(0x30uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v6 )
  {
    v7 = sub_1800DAB2C(v6);
    v8 = *a3;
    v9 = *a2;
    v10 = v7;
    v13 = v7;
    v11 = sub_1800DABB8(v7, v9, v8);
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
  sub_1800DA928(&v13);
  return (unsigned int)v11;
}
