/*
 * XREFs of sub_18004975C @ 0x18004975C
 * Callers:
 *     sub_180011640 @ 0x180011640 (sub_180011640.c)
 * Callees:
 *     sub_1800117D0 @ 0x1800117D0 (sub_1800117D0.c)
 *     sub_18005E914 @ 0x18005E914 (sub_18005E914.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_1800DC270 @ 0x1800DC270 (sub_1800DC270.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18004975C(__int64 *a1, __int64 *a2, __int64 *a3)
{
  void *v6; // rax
  __int64 v7; // rax
  __int64 v8; // r8
  __int64 v9; // rbx
  int v10; // edi
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF
  void *v13; // [rsp+58h] [rbp+20h]

  *a1 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v6 = operator new(0x30uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v13 = v6;
  if ( v6 )
  {
    v7 = sub_1800DC270(v6);
    sub_18005E914(&v12, v7);
    v13 = 0LL;
    v8 = *a3;
    v9 = v12;
    v10 = sub_1800117D0(v12, *a2, v8);
    if ( v10 >= 0 )
    {
      if ( v9 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
      *a1 = v9;
      v10 = 0;
    }
  }
  else
  {
    v10 = -2147024882;
  }
  sub_1800D9E60(&v12);
  return (unsigned int)v10;
}
