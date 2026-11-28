/*
 * XREFs of sub_1802FDCE8 @ 0x1802FDCE8
 * Callers:
 *     sub_1802FD7D8 @ 0x1802FD7D8 (sub_1802FD7D8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802FEA3C @ 0x1802FEA3C (sub_1802FEA3C.c)
 */

__int64 __fastcall sub_1802FDCE8(__int64 a1)
{
  int v1; // ebx
  _QWORD *v2; // r14
  unsigned __int64 v3; // rbp
  void *v5; // rax
  __int64 v6; // rax
  __int64 v7; // rsi
  __int64 v8; // rax
  __int64 v9; // rdi
  __int64 v11; // [rsp+58h] [rbp+10h] BYREF
  __int64 v12; // [rsp+60h] [rbp+18h] BYREF

  v1 = 0;
  v2 = (_QWORD *)(a1 + 24);
  v3 = 0LL;
  do
  {
    if ( v3 >= 5 )
      break;
    v11 = 0LL;
    sub_180008184(&v11);
    v11 = 0LL;
    v5 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    if ( v5 && (v6 = sub_1802FEA3C(v5), (v7 = v6) != 0) )
    {
      *(_DWORD *)(v6 + 24) = v3;
      v8 = *(_QWORD *)(v6 + 32);
      if ( v8 )
      {
        *(_QWORD *)(v7 + 32) = 0LL;
        v11 = v8;
        sub_180008184(&v11);
      }
      v9 = *(_QWORD *)(a1 + 80);
      v11 = v7;
      v1 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v9 + 24LL))(v9, 3LL, v7, &v12);
      if ( v1 >= 0 )
        *v2 = v12;
    }
    else
    {
      v1 = -2147024882;
    }
    sub_180008184(&v11);
    ++v3;
    ++v2;
  }
  while ( v1 >= 0 );
  return (unsigned int)v1;
}
