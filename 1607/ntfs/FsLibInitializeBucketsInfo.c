/*
 * XREFs of FsLibInitializeBucketsInfo @ 0x1C020FF70
 * Callers:
 *     FsLibInitializeIoPerfTelemetry @ 0x1C020FDA8 (FsLibInitializeIoPerfTelemetry.c)
 * Callees:
 *     FsLibIsBucketsArrayValid @ 0x1C0024754 (FsLibIsBucketsArrayValid.c)
 *     memset @ 0x1C0027A80 (memset.c)
 */

char __fastcall FsLibInitializeBucketsInfo(
        __int64 *a1,
        __int128 *a2,
        __int64 a3,
        _DWORD *a4,
        int a5,
        int a6,
        int a7,
        __int64 a8)
{
  unsigned int v10; // ebp
  __int64 v11; // r15
  unsigned int v12; // edi
  _QWORD *v13; // r12
  unsigned int v14; // r14d
  unsigned int v15; // ebp
  unsigned int v16; // r14d
  int v17; // edx
  int v18; // edx
  unsigned int v19; // edx
  char *PoolWithTag; // rax
  unsigned int v21; // r8d
  __int64 v22; // rcx
  char *v23; // rax
  __int64 v24; // rdx
  __int64 v25; // r8
  char result; // al
  __int64 v27; // rdx
  __int128 v28; // [rsp+20h] [rbp-38h]
  __int128 v29; // [rsp+30h] [rbp-28h]

  v10 = *((_DWORD *)a1 + 4);
  v11 = *a1;
  v28 = *a2;
  v29 = a2[1];
  v12 = 0;
  if ( !FsLibIsBucketsArrayValid((_QWORD *)*a1, v10) )
  {
    v10 = v29;
    v11 = v28;
  }
  v13 = (_QWORD *)a1[1];
  v14 = *((_DWORD *)a1 + 5);
  if ( !FsLibIsBucketsArrayValid(v13, v14) )
  {
    v14 = DWORD1(v29);
    v13 = (_QWORD *)*((_QWORD *)&v28 + 1);
  }
  v15 = v10 >> 3;
  v16 = v14 >> 3;
  memset(a4, 0, 0x48uLL);
  v17 = (v16 + 1) * (v15 + 1);
  a4[4] = v16 + 1;
  *a4 = a6;
  a4[5] = a7;
  a4[3] = v17;
  v18 = a7 * v17;
  a4[2] = a7 * (v16 + 1);
  a4[6] = v15;
  a4[7] = v16;
  a4[1] = v18;
  v19 = (a6 * v18 + 63) & 0xFFFFFFC0;
  a4[14] = v19;
  a4[15] = a5 * v19;
  PoolWithTag = (char *)ExAllocatePoolWithTag(
                          (POOL_TYPE)516,
                          ((4 * (v16 + v15) + 7) & 0xFFFFFFF8) + 8 * v16,
                          0x6554744Eu);
  *((_QWORD *)a4 + 6) = PoolWithTag;
  if ( PoolWithTag )
  {
    v21 = 0;
    v22 = (unsigned int)a4[7];
    v23 = &PoolWithTag[8 * v22];
    *((_QWORD *)a4 + 5) = v23;
    for ( *((_QWORD *)a4 + 4) = &v23[4 * v22];
          v21 < a4[6];
          *(_DWORD *)(*((_QWORD *)a4 + 4) + 4 * v24) = *(_DWORD *)(v11 + 8 * v24) )
    {
      v24 = v21++;
    }
    if ( a4[7] )
    {
      do
      {
        v25 = v12++;
        *(_DWORD *)(*((_QWORD *)a4 + 5) + 4 * v25) = v13[v25];
        *(_QWORD *)(*((_QWORD *)a4 + 6) + 8 * v25) = a8 * *(unsigned int *)(*((_QWORD *)a4 + 5) + 4 * v25) / 1000000;
      }
      while ( v12 < a4[7] );
    }
    result = 1;
    dword_1C0079420 += a4[1];
    dword_1C0079424 += a4[2];
    v27 = *((_QWORD *)&v29 + 1);
    if ( (unsigned __int64)(a1[3] - 1) <= 0x1869F )
      v27 = a1[3];
    *((_QWORD *)a4 + 8) = v27;
  }
  else
  {
    memset(a4, 0, 0x48uLL);
    return 0;
  }
  return result;
}
