/*
 * XREFs of sub_18041E950 @ 0x18041E950
 * Callers:
 *     <none>
 * Callees:
 *     sub_18015C8EC @ 0x18015C8EC (sub_18015C8EC.c)
 *     sub_18015E81C @ 0x18015E81C (sub_18015E81C.c)
 *     sub_180210B38 @ 0x180210B38 (sub_180210B38.c)
 */

__int64 __fastcall sub_18041E950(__int64 a1, unsigned int a2, __int64 a3)
{
  _DWORD *v3; // rdi
  unsigned int v4; // ebp
  int v8; // ebx
  unsigned int v9; // r15d
  _DWORD *v10; // rcx
  __int64 v11; // r14
  __int64 v12; // rdx
  _DWORD *v13; // rax
  __int64 v15[5]; // [rsp+30h] [rbp-28h] BYREF
  int v16; // [rsp+78h] [rbp+20h] BYREF

  v16 = 0;
  v3 = 0LL;
  v4 = 0;
  if ( a2 )
  {
    v3 = malloc(4LL * a2);
    if ( !v3 )
      return (unsigned int)-2147024882;
    v4 = a2;
  }
  v9 = 0;
  if ( v4 )
  {
    v16 = 0;
    v10 = v3;
    v11 = a3 - (_QWORD)v3;
    v9 = v4;
    v12 = v4;
    do
    {
      *v10 = *(_DWORD *)((char *)v10 + v11);
      ++v10;
      --v12;
    }
    while ( v12 );
  }
  sub_180210B38((__int64)v15, a1 + 96, &v16);
  v8 = v16;
  if ( v16 >= 0 )
  {
    sub_18015C8EC((__int64)&v16);
    *(_DWORD *)(a1 + 64) = v9;
    v8 = 0;
    *(_DWORD *)(a1 + 68) = v4;
    *(_DWORD *)(a1 + 72) = 0;
    v13 = *(_DWORD **)(a1 + 80);
    *(_QWORD *)(a1 + 80) = v3;
    v3 = v13;
    ++*(_DWORD *)(a1 + 112);
  }
  if ( v15[0] )
  {
    if ( *(_DWORD *)v15[0] == 1 )
      *(_DWORD *)(v15[0] + 8) += 0x10000000;
    else
      ReleaseSRWLockExclusive((PSRWLOCK)(v15[0] + 8));
    v15[0] = 0LL;
  }
  if ( v3 )
    free(v3);
  if ( v8 >= 0 )
    return (unsigned int)sub_18015E81C();
  return (unsigned int)v8;
}
