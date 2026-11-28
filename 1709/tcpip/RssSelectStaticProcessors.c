/*
 * XREFs of RssSelectStaticProcessors @ 0x1C0241828
 * Callers:
 *     RssStartStaticAdapter @ 0x1C024122C (RssStartStaticAdapter.c)
 * Callees:
 *     RssBuildHeap @ 0x1C009BB34 (RssBuildHeap.c)
 *     RssHeapRemove @ 0x1C009BBEC (RssHeapRemove.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

void __fastcall RssSelectStaticProcessors(__int64 a1)
{
  _BYTE *v2; // rsi
  unsigned int v3; // edi
  size_t v4; // r8
  PVOID v5; // rcx
  unsigned int v6; // ebp
  char *v7; // r12
  unsigned int i; // r9d
  unsigned __int64 v9; // rax
  __int64 v10; // rcx
  char v11; // r8
  unsigned int v12; // eax
  unsigned __int8 v13; // r9
  unsigned __int8 v14; // si
  unsigned __int8 v15; // r14
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  _BYTE *v19; // r15
  int v20; // ebp
  __int64 v21; // rdx
  __int64 v22; // rcx
  unsigned __int8 v23; // al
  unsigned __int64 v24; // r8
  __int64 v25; // rax
  __int64 v26; // rax
  char *v27; // rdx
  unsigned int v28; // eax
  unsigned __int8 *v29; // r8
  __int64 v30; // r11
  unsigned __int8 v31; // dl
  __int64 v32; // rcx
  char *v33; // rdx
  __int64 v34; // r8
  char v35; // al
  unsigned __int8 v36; // dl
  unsigned int v37; // r14d
  unsigned int v38; // ebp
  unsigned int v39; // ecx
  unsigned int j; // r8d
  __int64 v41; // r9
  unsigned __int64 v42; // r10
  unsigned __int64 v43; // rax
  unsigned int v44; // eax
  _OWORD v45[4]; // [rsp+20h] [rbp-B8h] BYREF
  _BYTE v46[64]; // [rsp+60h] [rbp-78h] BYREF

  memset(v46, 0, sizeof(v46));
  v2 = RssNumaCommit;
  v3 = 0;
  v4 = (unsigned int)RssNumaNodeCount;
  v5 = RssNumaCommit;
  v6 = 0;
  v7 = (char *)RssProcessors
     + 64 * (unsigned __int64)(unsigned int)RssGroupStartingIndex[*(unsigned __int16 *)(a1 + 158)];
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_BYTE *)(a1 + 160) = 0;
  memset(v5, 0, v4);
  for ( i = 0; i < *(unsigned __int8 *)(a1 + 162); v6 = v12 )
  {
    v9 = (unsigned __int64)*(unsigned __int8 *)(i + a1 + 24) << 6;
    v46[*(unsigned __int8 *)(i + a1 + 24)] = i;
    ++i;
    v10 = *(unsigned __int16 *)&v7[v9 + 36];
    v11 = v2[v10];
    v2[v10] = v11 + 1;
    v12 = v6 + 1;
    if ( v11 )
      v12 = v6;
  }
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_BYTE *)(a1 + 160) = 0;
  KeAcquireSpinLockAtDpcLevel(&RssStaticCommitLock);
  v13 = *(_BYTE *)(a1 + 162);
  v14 = *(_BYTE *)(a1 + 161);
  if ( v13 == v14 )
  {
    if ( v13 )
    {
      v32 = *(_QWORD *)(a1 + 104);
      v33 = (char *)(a1 + 24);
      v34 = v13;
      do
      {
        v35 = *v33++;
        v32 |= 1LL << v35;
        *(_QWORD *)(a1 + 104) = v32;
        --v34;
      }
      while ( v34 );
    }
    *(_BYTE *)(a1 + 160) = v14;
  }
  else if ( *(_DWORD *)(a1 + 152) == 4 )
  {
    v15 = 0;
    while ( v14 > v6 )
    {
      v28 = v14 / v6;
      v6 = 0;
      if ( (_DWORD)RssNumaNodeCount )
      {
        v29 = (unsigned __int8 *)RssNumaCommit;
        v30 = (unsigned int)RssNumaNodeCount;
        do
        {
          v31 = *v29;
          if ( *v29 > v15 )
          {
            if ( v31 <= v15 + (unsigned int)(unsigned __int8)v28 )
            {
              v14 += v15 - v31;
            }
            else
            {
              ++v6;
              v14 -= v28;
            }
          }
          ++v29;
          --v30;
        }
        while ( v30 );
      }
      v15 += v28;
    }
    v16 = *(_OWORD *)(a1 + 40);
    v45[0] = *(_OWORD *)(a1 + 24);
    v17 = *(_OWORD *)(a1 + 56);
    v45[1] = v16;
    v18 = *(_OWORD *)(a1 + 72);
    v45[2] = v17;
    v45[3] = v18;
    RssBuildHeap((__int64)v45, (__int64)v7, (__int64)v46, v13);
    v19 = RssNumaCommit;
    memset(RssNumaCommit, 0, (unsigned int)RssNumaNodeCount);
    v20 = 0;
    if ( *(_BYTE *)(a1 + 162) )
    {
      while ( 1 )
      {
        v21 = (unsigned __int8)RssHeapRemove(v45, (__int64)v7, (__int64)v46, *(_BYTE *)(a1 + 162) - v20);
        v22 = *(unsigned __int16 *)&v7[64 * v21 + 36];
        v23 = v19[v22];
        if ( v23 <= v15 )
        {
          if ( v23 != v15 )
            goto LABEL_20;
          if ( v14 )
            break;
        }
LABEL_13:
        if ( ++v20 >= (unsigned int)*(unsigned __int8 *)(a1 + 162) )
          goto LABEL_14;
      }
      --v14;
LABEL_20:
      v26 = *(_QWORD *)(a1 + 104);
      ++*(_BYTE *)(a1 + 160);
      *(_QWORD *)(a1 + 104) = v26 | (1LL << v21);
      ++v19[v22];
      goto LABEL_13;
    }
  }
  else
  {
    v36 = *(_BYTE *)(a1 + 160);
    v37 = 0;
    v38 = v13;
    do
    {
      v39 = -1;
      for ( j = 0; j < v38; ++j )
      {
        if ( v36 >= v14 )
          break;
        v41 = *(_QWORD *)(a1 + 104);
        v42 = *(unsigned __int8 *)(j + a1 + 24);
        if ( !_bittest64(&v41, v42) )
        {
          v43 = (unsigned __int64)(unsigned __int8)v42 << 6;
          if ( *(_DWORD *)&v7[v43 + 32] == v37 )
          {
            ++v36;
            *(_QWORD *)(a1 + 104) = v41 | (1LL << v42);
            *(_BYTE *)(a1 + 160) = v36;
          }
          v44 = *(_DWORD *)&v7[v43 + 32];
          if ( v39 > v44 )
            v39 = v44;
        }
      }
      v37 = v39;
    }
    while ( v36 != v14 );
  }
LABEL_14:
  if ( *(_BYTE *)(a1 + 162) )
  {
    do
    {
      v24 = *(unsigned __int8 *)(v3 + a1 + 24);
      v25 = *(_QWORD *)(a1 + 104);
      if ( _bittest64(&v25, v24) )
      {
        v27 = (char *)RssProcessors
            + 64
            * ((unsigned __int8)v24
             + (unsigned __int64)(unsigned int)RssGroupStartingIndex[*(unsigned __int16 *)(a1 + 158)]);
        *((_DWORD *)v27 + 8) += *(unsigned __int8 *)(a1 + 163);
        *((_DWORD *)RssNumaStaticCommit + *((unsigned __int16 *)v27 + 18)) += *(unsigned __int8 *)(a1 + 163);
      }
      ++v3;
    }
    while ( v3 < *(unsigned __int8 *)(a1 + 162) );
  }
  KeReleaseSpinLockFromDpcLevel(&RssStaticCommitLock);
}
