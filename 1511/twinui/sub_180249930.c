/*
 * XREFs of sub_180249930 @ 0x180249930
 * Callers:
 *     <none>
 * Callees:
 *     free @ 0x18014AB54 (free.c)
 *     malloc @ 0x18014AB60 (malloc.c)
 *     sub_18015C8EC @ 0x18015C8EC (sub_18015C8EC.c)
 *     sub_18015E81C @ 0x18015E81C (sub_18015E81C.c)
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_180210B38 @ 0x180210B38 (sub_180210B38.c)
 *     sub_180405E94 @ 0x180405E94 (sub_180405E94.c)
 */

__int64 __fastcall sub_180249930(__int64 a1, unsigned int a2, _QWORD *a3)
{
  _QWORD *v3; // rsi
  unsigned int v4; // r14d
  int v8; // ebx
  __int64 v9; // rdi
  unsigned int v10; // eax
  _QWORD *v11; // rax
  _QWORD *v12; // r14
  __int64 v14[5]; // [rsp+30h] [rbp-28h] BYREF
  int v15; // [rsp+78h] [rbp+20h] BYREF

  v15 = 0;
  v3 = 0LL;
  v4 = 0;
  if ( a2 )
  {
    v3 = malloc(8LL * a2);
    if ( !v3 )
      return (unsigned int)-2147024882;
    v4 = a2;
  }
  v9 = 0LL;
  if ( v4 )
  {
    while ( 1 )
    {
      v15 = sub_180405E94(&v3[v9], *a3);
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
    sub_180210B38((__int64)v14, a1 + 72, &v15);
    v8 = v15;
    if ( v15 >= 0 )
    {
      sub_18015C8EC((__int64)&v15);
      v10 = *(_DWORD *)(a1 + 40);
      v8 = 0;
      *(_DWORD *)(a1 + 40) = v9;
      v9 = v10;
      *(_DWORD *)(a1 + 44) = v4;
      *(_DWORD *)(a1 + 48) = 0;
      v11 = *(_QWORD **)(a1 + 56);
      *(_QWORD *)(a1 + 56) = v3;
      v3 = v11;
      ++*(_DWORD *)(a1 + 88);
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
        sub_1801F49F0(v12++);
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
