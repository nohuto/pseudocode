/*
 * XREFs of sub_180501B80 @ 0x180501B80
 * Callers:
 *     sub_180501B70 @ 0x180501B70 (sub_180501B70.c)
 * Callees:
 *     sub_18015C8EC @ 0x18015C8EC (sub_18015C8EC.c)
 *     sub_18015E81C @ 0x18015E81C (sub_18015E81C.c)
 *     sub_1801E0930 @ 0x1801E0930 (sub_1801E0930.c)
 *     sub_180210B38 @ 0x180210B38 (sub_180210B38.c)
 */

__int64 __fastcall sub_180501B80(__int64 a1, unsigned int a2, HSTRING *a3)
{
  HSTRING *v3; // rsi
  unsigned int v4; // r14d
  int v8; // ebx
  __int64 v9; // rdi
  unsigned int v10; // eax
  HSTRING *v11; // rax
  HSTRING *v12; // r14
  __int64 v14[5]; // [rsp+30h] [rbp-28h] BYREF
  HRESULT v15; // [rsp+78h] [rbp+20h] BYREF

  v15 = 0;
  v3 = 0LL;
  v4 = 0;
  if ( a2 )
  {
    v3 = (HSTRING *)malloc(8LL * a2);
    if ( !v3 )
      return (unsigned int)-2147024882;
    v4 = a2;
  }
  v9 = 0LL;
  if ( v4 )
  {
    while ( 1 )
    {
      v15 = WindowsDuplicateString(*a3, &v3[v9]);
      v8 = v15;
      if ( v15 < 0 )
        break;
      v9 = (unsigned int)(v9 + 1);
      ++a3;
      if ( (unsigned int)v9 >= v4 )
        goto LABEL_8;
    }
  }
  else
  {
LABEL_8:
    sub_180210B38((__int64)v14, a1 + 96, &v15);
    v8 = v15;
    if ( v15 >= 0 )
    {
      sub_18015C8EC((__int64)&v15);
      v10 = *(_DWORD *)(a1 + 64);
      v8 = 0;
      *(_DWORD *)(a1 + 64) = v9;
      v9 = v10;
      *(_DWORD *)(a1 + 68) = v4;
      *(_DWORD *)(a1 + 72) = 0;
      v11 = *(HSTRING **)(a1 + 80);
      *(_QWORD *)(a1 + 80) = v3;
      v3 = v11;
      ++*(_DWORD *)(a1 + 112);
    }
    if ( v14[0] )
    {
      if ( *(_DWORD *)v14[0] == 1 )
        *(_DWORD *)(v14[0] + 8) += 0x10000000;
      else
        ReleaseSRWLockExclusive((PSRWLOCK)(v14[0] + 8));
      v14[0] = 0LL;
    }
  }
  if ( v3 )
  {
    if ( (_DWORD)v9 )
    {
      v12 = v3;
      do
      {
        sub_1801E0930(v12++);
        --v9;
      }
      while ( v9 );
    }
    free(v3);
  }
  if ( v8 >= 0 )
    return (unsigned int)sub_18015E81C();
  return (unsigned int)v8;
}
