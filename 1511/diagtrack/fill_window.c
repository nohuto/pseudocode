/*
 * XREFs of fill_window @ 0x1800195B0
 * Callers:
 *     deflate_slow @ 0x180018F80 (deflate_slow.c)
 *     deflate_fast @ 0x1800FF570 (deflate_fast.c)
 *     deflate_stored @ 0x1800FF920 (deflate_stored.c)
 * Callees:
 *     memcpy_0 @ 0x18008A744 (memcpy_0.c)
 *     adler32 @ 0x1800FFC80 (adler32.c)
 */

void *__fastcall fill_window(__int64 *a1)
{
  size_t v1; // rdi
  unsigned int v3; // edx
  void *result; // rax
  unsigned int v5; // r12d
  __int64 v6; // rsi
  void *v7; // r14
  unsigned int v8; // ebp
  unsigned int v9; // r9d
  __int64 v10; // rax
  __int64 v11; // rdx
  int v12; // ecx
  int v13; // r8d
  __int64 v14; // r8
  __int64 v15; // rax
  _WORD *v16; // rdx
  unsigned int v17; // eax
  __int16 v18; // ax
  int v19; // edx
  _WORD *v20; // rcx
  unsigned int v21; // eax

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
        goto LABEL_5;
      }
    }
    else if ( !v3 && !(_DWORD)result )
    {
      v5 = v1;
      goto LABEL_5;
    }
    if ( v3 >= (int)v1 + *((_DWORD *)a1 + 14) - 262 )
    {
      memcpy_0((void *)a1[9], (const void *)(a1[9] + v1), v1);
      v14 = *((unsigned int *)a1 + 27);
      v15 = a1[12];
      *((_DWORD *)a1 + 36) -= v1;
      *((_DWORD *)a1 + 35) -= v1;
      *((_DWORD *)a1 + 31) -= v1;
      v16 = (_WORD *)(v15 + 2 * v14);
      do
      {
        v17 = (unsigned __int16)*--v16;
        if ( v17 >= (unsigned int)v1 )
          v18 = v17 - v1;
        else
          v18 = 0;
        *v16 = v18;
        LODWORD(v14) = v14 - 1;
      }
      while ( (_DWORD)v14 );
      v19 = v1;
      v20 = (_WORD *)(a1[11] + 2 * v1);
      do
      {
        v21 = (unsigned __int16)*--v20;
        if ( v21 < (unsigned int)v1 )
          result = 0LL;
        else
          result = (void *)(v21 - (unsigned int)v1);
        *v20 = (_WORD)result;
        --v19;
      }
      while ( v19 );
      v5 += v1;
    }
LABEL_5:
    v6 = *a1;
    if ( !*(_DWORD *)(*a1 + 8) )
      break;
    result = (void *)*(unsigned int *)(v6 + 8);
    v7 = (void *)(a1[9] + *((unsigned int *)a1 + 35) + (unsigned __int64)*((unsigned int *)a1 + 37));
    v8 = (unsigned int)result;
    if ( (unsigned int)result > v5 )
      v8 = v5;
    if ( v8 )
    {
      *(_DWORD *)(v6 + 8) = (_DWORD)result - v8;
      if ( !*(_DWORD *)(*(_QWORD *)(v6 + 40) + 44LL) )
        *(_DWORD *)(v6 + 76) = adler32(*(unsigned int *)(v6 + 76), *(_QWORD *)v6, v8);
      result = memcpy_0(v7, *(const void **)v6, v8);
      *(_QWORD *)v6 += v8;
      *(_DWORD *)(v6 + 12) += v8;
    }
    else
    {
      v8 = 0;
    }
    *((_DWORD *)a1 + 37) += v8;
    v9 = *((_DWORD *)a1 + 37);
    if ( v9 >= 3 )
    {
      v10 = *((unsigned int *)a1 + 35);
      v11 = a1[9];
      v12 = *((_DWORD *)a1 + 30);
      v13 = *(unsigned __int8 *)(v10 + v11);
      *((_DWORD *)a1 + 26) = v13;
      result = (void *)*(unsigned __int8 *)((unsigned int)(v10 + 1) + v11);
      *((_DWORD *)a1 + 26) = *((_DWORD *)a1 + 29) & ((unsigned int)result ^ (v13 << v12));
    }
    if ( v9 >= 0x106 )
      break;
    result = (void *)*a1;
  }
  while ( *(_DWORD *)(*a1 + 8) );
  return result;
}
