/*
 * XREFs of sub_18041A560 @ 0x18041A560
 * Callers:
 *     <none>
 * Callees:
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801E0930 @ 0x1801E0930 (sub_1801E0930.c)
 *     sub_18020F848 @ 0x18020F848 (sub_18020F848.c)
 *     sub_18041AE64 @ 0x18041AE64 (sub_18041AE64.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18041A560(__int64 a1, int a2, _DWORD *a3, _BYTE *a4)
{
  HSTRING *v8; // r14
  __int64 v9; // rsi
  int v10; // ecx
  HRESULT v11; // ebx
  size_t v12; // rax
  __int64 i; // rbp
  int v14; // ecx
  HSTRING *v15; // rdi
  _QWORD v17[3]; // [rsp+38h] [rbp-40h] BYREF
  int v18; // [rsp+80h] [rbp+8h] BYREF

  *a3 = 0;
  *a4 = 0;
  v8 = 0LL;
  v9 = 0LL;
  sub_18020F848((__int64)v17, (RTL_SRWLOCK *)(a1 + 72), &v18);
  v11 = v18;
  if ( v18 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 48) )
    {
      v12 = 8LL * *(unsigned int *)(a1 + 40);
      if ( !is_mul_ok(*(unsigned int *)(a1 + 40), 8uLL) )
        v12 = -1LL;
      v8 = (HSTRING *)operator new(v12, (const struct std::nothrow_t *)&unk_1805F6980);
      if ( v8 )
      {
        for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 40); i = (unsigned int)(i + 1) )
        {
          v11 = WindowsDuplicateString(*(HSTRING *)(*(_QWORD *)(a1 + 56) + 8 * i), &v8[i]);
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
      v11 = sub_18041AE64(v10, *(_QWORD *)(a1 + 56), *(_DWORD *)(a1 + 40), a2, (__int64)a3, (__int64)a4);
    }
  }
  v14 = v17[0];
  if ( v17[0] )
  {
    if ( *(_DWORD *)v17[0] == 1 )
      --*(_DWORD *)(v17[0] + 8LL);
    else
      ReleaseSRWLockShared((PSRWLOCK)(v17[0] + 8LL));
    v17[0] = 0LL;
  }
  if ( v11 >= 0 )
  {
    if ( !(_DWORD)v9 )
      goto LABEL_22;
    v11 = sub_18041AE64(v14, (_DWORD)v8, v9, a2, (__int64)a3, (__int64)a4);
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
  operator delete[](v8);
  return (unsigned int)v11;
}
