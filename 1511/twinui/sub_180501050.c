/*
 * XREFs of sub_180501050 @ 0x180501050
 * Callers:
 *     sub_180501040 @ 0x180501040 (sub_180501040.c)
 * Callees:
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801E0930 @ 0x1801E0930 (sub_1801E0930.c)
 *     sub_18020F848 @ 0x18020F848 (sub_18020F848.c)
 *     sub_1805011B0 @ 0x1805011B0 (sub_1805011B0.c)
 */

__int64 __fastcall sub_180501050(__int64 a1, __int64 a2, _DWORD *a3, _BYTE *a4)
{
  HSTRING *v8; // r14
  __int64 v9; // rsi
  __int64 v10; // rcx
  HRESULT v11; // ebx
  size_t v12; // rax
  __int64 i; // rbp
  __int64 v14; // rcx
  HSTRING *v15; // rdi
  __int64 v17; // [rsp+30h] [rbp-38h] BYREF
  int v18; // [rsp+70h] [rbp+8h] BYREF

  *a3 = 0;
  *a4 = 0;
  v8 = 0LL;
  v9 = 0LL;
  sub_18020F848((__int64)&v17, (RTL_SRWLOCK *)(a1 + 96), &v18);
  v11 = v18;
  if ( v18 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 72) )
    {
      v12 = 8LL * *(unsigned int *)(a1 + 64);
      if ( !is_mul_ok(*(unsigned int *)(a1 + 64), 8uLL) )
        v12 = -1LL;
      v8 = (HSTRING *)operator new(v12, (const struct std::nothrow_t *)&unk_1805F6980);
      if ( v8 )
      {
        for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 64); i = (unsigned int)(i + 1) )
        {
          v11 = WindowsDuplicateString(*(HSTRING *)(*(_QWORD *)(a1 + 80) + 8 * i), &v8[i]);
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
      v11 = sub_1805011B0(v10, *(_QWORD *)(a1 + 80), *(unsigned int *)(a1 + 64), a2, a3, a4);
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
    v11 = sub_1805011B0(v14, v8, (unsigned int)v9, a2, a3, a4);
  }
  if ( (_DWORD)v9 )
  {
    v15 = v8;
    do
    {
      sub_1801E0930(v15++);
      --v9;
    }
    while ( v9 );
  }
LABEL_22:
  operator delete(v8);
  return (unsigned int)v11;
}
