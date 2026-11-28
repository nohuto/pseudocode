/*
 * XREFs of sub_18025FC30 @ 0x18025FC30
 * Callers:
 *     <none>
 * Callees:
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_18020F848 @ 0x18020F848 (sub_18020F848.c)
 *     sub_180249438 @ 0x180249438 (sub_180249438.c)
 *     sub_180405E94 @ 0x180405E94 (sub_180405E94.c)
 */

__int64 __fastcall sub_18025FC30(__int64 a1, __int64 a2, unsigned int *a3, _BYTE *a4)
{
  _QWORD *v8; // r14
  __int64 v9; // rsi
  __int64 v10; // rcx
  int v11; // ebx
  size_t v12; // rax
  __int64 i; // rbp
  __int64 v14; // rcx
  _QWORD *v15; // rdi
  __int64 v17; // [rsp+30h] [rbp-38h] BYREF
  int v18; // [rsp+70h] [rbp+8h] BYREF

  *a3 = 0;
  *a4 = 0;
  v8 = 0LL;
  v9 = 0LL;
  sub_18020F848((__int64)&v17, (RTL_SRWLOCK *)(a1 + 72), &v18);
  v11 = v18;
  if ( v18 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 48) )
    {
      v12 = 8LL * *(unsigned int *)(a1 + 40);
      if ( !is_mul_ok(*(unsigned int *)(a1 + 40), 8uLL) )
        v12 = -1LL;
      v8 = operator new(v12, (const struct std::nothrow_t *)&unk_1805F6980);
      if ( v8 )
      {
        for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 40); i = (unsigned int)(i + 1) )
        {
          v11 = sub_180405E94(&v8[i], *(_QWORD *)(*(_QWORD *)(a1 + 56) + 8 * i));
          if ( v11 < 0 )
            break;
          v9 = (unsigned int)(v9 + 1);
        }
      }
      else
      {
        v11 = -2147024882;
      }
    }
    else
    {
      v11 = sub_180249438(v10, *(_QWORD **)(a1 + 56), *(_DWORD *)(a1 + 40), a2, a3, a4);
    }
  }
  v14 = v17;
  if ( v17 )
  {
    if ( *(_DWORD *)v17 == 1 )
      --*(_DWORD *)(v17 + 8);
    else
      ReleaseSRWLockShared((PSRWLOCK)(v17 + 8));
    v17 = 0LL;
  }
  if ( v11 >= 0 )
  {
    if ( !(_DWORD)v9 )
      goto LABEL_22;
    v11 = sub_180249438(v14, v8, v9, a2, a3, a4);
  }
  if ( (_DWORD)v9 )
  {
    v15 = v8;
    do
    {
      sub_1801F49F0(v15++);
      --v9;
    }
    while ( v9 );
  }
LABEL_22:
  operator delete(v8);
  return (unsigned int)v11;
}
