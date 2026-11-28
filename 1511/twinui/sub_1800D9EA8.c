/*
 * XREFs of sub_1800D9EA8 @ 0x1800D9EA8
 * Callers:
 *     sub_1800DBBF0 @ 0x1800DBBF0 (sub_1800DBBF0.c)
 * Callees:
 *     sub_18005E914 @ 0x18005E914 (sub_18005E914.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_1800DC270 @ 0x1800DC270 (sub_1800DC270.c)
 *     sub_1800DC4AC @ 0x1800DC4AC (sub_1800DC4AC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800D9EA8(__int64 *a1, _QWORD *a2, _QWORD *a3, __int64 *a4)
{
  void *v8; // rax
  __int64 v9; // rax
  __int64 v10; // r9
  __int64 v11; // rbx
  int v12; // edi
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v14 = 0LL;
  v8 = operator new(0x30uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v8 )
  {
    v9 = sub_1800DC270(v8);
    sub_18005E914(&v14, v9);
    v10 = *a4;
    v11 = v14;
    v12 = sub_1800DC4AC(v14, *a2, *a3, v10, 0LL, -2LL);
    if ( v12 >= 0 )
    {
      if ( v11 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
      *a1 = v11;
      v12 = 0;
    }
  }
  else
  {
    v12 = -2147024882;
  }
  sub_1800D9E60(&v14);
  return (unsigned int)v12;
}
