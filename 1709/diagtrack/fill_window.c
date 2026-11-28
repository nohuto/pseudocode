/*
 * XREFs of fill_window @ 0x18014CDD0
 * Callers:
 *     deflate_fast @ 0x18014C3F0 (deflate_fast.c)
 *     deflate_slow @ 0x18014C7A0 (deflate_slow.c)
 *     deflate_stored @ 0x18014CC40 (deflate_stored.c)
 * Callees:
 *     memcpy_0 @ 0x180019D6D (memcpy_0.c)
 *     adler32 @ 0x18014F3C0 (adler32.c)
 */

__int16 __fastcall fill_window(__int64 *a1)
{
  size_t v1; // rbp
  unsigned int v3; // edx
  __int64 v4; // rax
  unsigned int v5; // ebx
  __int64 v6; // r8
  __int64 v7; // rax
  _WORD *v8; // rdx
  unsigned int v9; // ecx
  __int16 v10; // ax
  int v11; // r8d
  _WORD *v12; // rdx
  unsigned int v13; // ecx
  __int64 v14; // rsi
  unsigned int v15; // ecx
  unsigned int v16; // r14d
  void *v17; // r15
  __int64 v18; // rax
  unsigned int v19; // r9d
  __int64 v20; // rdx
  int v21; // ecx
  int v22; // r8d

  v1 = *((unsigned int *)a1 + 14);
  do
  {
    v3 = *((_DWORD *)a1 + 35);
    LODWORD(v4) = *((_DWORD *)a1 + 37);
    v5 = *((_DWORD *)a1 + 20) - v3 - v4;
    if ( v5 )
    {
      if ( v5 == -1 )
      {
        v5 = -2;
        goto LABEL_18;
      }
    }
    else if ( !v3 && !(_DWORD)v4 )
    {
      v5 = v1;
      goto LABEL_18;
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
        v10 = v9 - v1;
        if ( v9 < (unsigned int)v1 )
          v10 = 0;
        *v8 = v10;
        LODWORD(v6) = v6 - 1;
      }
      while ( (_DWORD)v6 );
      v11 = v1;
      v12 = (_WORD *)(a1[11] + 2 * v1);
      do
      {
        v13 = (unsigned __int16)*--v12;
        LOWORD(v4) = v13 - v1;
        if ( v13 < (unsigned int)v1 )
          LOWORD(v4) = 0;
        *v12 = v4;
        --v11;
      }
      while ( v11 );
      v5 += v1;
    }
LABEL_18:
    v14 = *a1;
    v15 = *(_DWORD *)(*a1 + 8);
    if ( !v15 )
      break;
    v16 = *(_DWORD *)(*a1 + 8);
    v4 = *((unsigned int *)a1 + 35);
    v17 = (void *)(a1[9] + v4 + *((unsigned int *)a1 + 37));
    if ( v15 > v5 )
      v16 = v5;
    if ( v16 )
    {
      v18 = *(_QWORD *)(v14 + 40);
      *(_DWORD *)(v14 + 8) = v15 - v16;
      if ( !*(_DWORD *)(v18 + 44) )
        *(_DWORD *)(v14 + 76) = adler32(*(unsigned int *)(v14 + 76), *(_QWORD *)v14, v16);
      LOWORD(v4) = (unsigned __int16)memcpy_0(v17, *(const void **)v14, v16);
      *(_QWORD *)v14 += v16;
      *(_DWORD *)(v14 + 12) += v16;
    }
    else
    {
      v16 = 0;
    }
    *((_DWORD *)a1 + 37) += v16;
    v19 = *((_DWORD *)a1 + 37);
    if ( v19 >= 3 )
    {
      v4 = *((unsigned int *)a1 + 35);
      v20 = a1[9];
      v21 = *((_DWORD *)a1 + 30);
      v22 = *(unsigned __int8 *)(v4 + v20);
      *((_DWORD *)a1 + 26) = v22;
      LODWORD(v4) = *(unsigned __int8 *)((unsigned int)(v4 + 1) + v20);
      *((_DWORD *)a1 + 26) = *((_DWORD *)a1 + 29) & (v4 ^ (v22 << v21));
    }
    if ( v19 >= 0x106 )
      break;
    v4 = *a1;
  }
  while ( *(_DWORD *)(*a1 + 8) );
  return v4;
}
