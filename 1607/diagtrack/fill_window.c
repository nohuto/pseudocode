/*
 * XREFs of fill_window @ 0x180109524
 * Callers:
 *     deflate_fast @ 0x180108FC0 (deflate_fast.c)
 *     deflate_stored @ 0x180109380 (deflate_stored.c)
 * Callees:
 *     memcpy_0 @ 0x180052A14 (memcpy_0.c)
 *     adler32 @ 0x180109888 (adler32.c)
 */

void *__fastcall fill_window(__int64 *a1)
{
  size_t v1; // rbp
  unsigned int v3; // edx
  void *result; // rax
  unsigned int v5; // ebx
  __int64 v6; // r8
  __int64 v7; // rax
  _WORD *v8; // rdx
  unsigned int v9; // eax
  __int16 v10; // ax
  int v11; // edx
  _WORD *v12; // rcx
  unsigned int v13; // eax
  __int64 v14; // rsi
  void *v15; // r15
  unsigned int v16; // r14d
  unsigned int v17; // r9d
  __int64 v18; // rax
  __int64 v19; // rdx
  int v20; // ecx
  int v21; // r8d

  v1 = *((unsigned int *)a1 + 14);
  do
  {
    v3 = *((_DWORD *)a1 + 35);
    result = (void *)*((unsigned int *)a1 + 37);
    v5 = *((_DWORD *)a1 + 20) - v3 - (_DWORD)result;
    if ( v5 )
    {
      if ( v5 == -1 )
      {
        v5 = -2;
        goto LABEL_20;
      }
    }
    else if ( !v3 && !(_DWORD)result )
    {
      v5 = v1;
      goto LABEL_20;
    }
    if ( v3 >= (int)v1 + *((_DWORD *)a1 + 14) - 262 )
    {
      memcpy_0((void *)a1[9], (const void *)(a1[9] + v1), v1);
      v6 = *((unsigned int *)a1 + 27);
      v7 = a1[12];
      *((_DWORD *)a1 + 36) -= v1;
      *((_DWORD *)a1 + 35) -= v1;
      *((_DWORD *)a1 + 31) -= v1;
      v8 = (_WORD *)(v7 + 2 * v6);
      do
      {
        v9 = (unsigned __int16)*--v8;
        if ( v9 < (unsigned int)v1 )
          v10 = 0;
        else
          v10 = v9 - v1;
        *v8 = v10;
        LODWORD(v6) = v6 - 1;
      }
      while ( (_DWORD)v6 );
      v11 = v1;
      v12 = (_WORD *)(a1[11] + 2 * v1);
      do
      {
        v13 = (unsigned __int16)*--v12;
        if ( v13 < (unsigned int)v1 )
          result = 0LL;
        else
          result = (void *)(v13 - (unsigned int)v1);
        *v12 = (_WORD)result;
        --v11;
      }
      while ( v11 );
      v5 += v1;
    }
LABEL_20:
    v14 = *a1;
    if ( !*(_DWORD *)(*a1 + 8) )
      break;
    result = (void *)*(unsigned int *)(v14 + 8);
    v15 = (void *)(a1[9] + *((unsigned int *)a1 + 35) + (unsigned __int64)*((unsigned int *)a1 + 37));
    v16 = (unsigned int)result;
    if ( (unsigned int)result > v5 )
      v16 = v5;
    if ( v16 )
    {
      *(_DWORD *)(v14 + 8) = (_DWORD)result - v16;
      if ( !*(_DWORD *)(*(_QWORD *)(v14 + 40) + 44LL) )
        *(_DWORD *)(v14 + 76) = adler32(*(unsigned int *)(v14 + 76), *(_QWORD *)v14, v16);
      result = memcpy_0(v15, *(const void **)v14, v16);
      *(_QWORD *)v14 += v16;
      *(_DWORD *)(v14 + 12) += v16;
    }
    *((_DWORD *)a1 + 37) += v16;
    v17 = *((_DWORD *)a1 + 37);
    if ( v17 >= 3 )
    {
      v18 = *((unsigned int *)a1 + 35);
      v19 = a1[9];
      v20 = *((_DWORD *)a1 + 30);
      v21 = *(unsigned __int8 *)(v18 + v19);
      *((_DWORD *)a1 + 26) = v21;
      result = (void *)*(unsigned __int8 *)((unsigned int)(v18 + 1) + v19);
      *((_DWORD *)a1 + 26) = *((_DWORD *)a1 + 29) & ((unsigned int)result ^ (v21 << v20));
    }
    if ( v17 >= 0x106 )
      break;
    result = (void *)*a1;
  }
  while ( *(_DWORD *)(*a1 + 8) );
  return result;
}
