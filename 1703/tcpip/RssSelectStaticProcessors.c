/*
 * XREFs of RssSelectStaticProcessors @ 0x1C022D698
 * Callers:
 *     RssStartStaticAdapter @ 0x1C022DBEC (RssStartStaticAdapter.c)
 * Callees:
 *     RssBuildHeap @ 0x1C00820B4 (RssBuildHeap.c)
 *     RssHeapRemove @ 0x1C008216C (RssHeapRemove.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

void __fastcall RssSelectStaticProcessors(__int64 a1)
{
  _BYTE *v2; // rsi
  unsigned int v3; // edi
  size_t v4; // r8
  PVOID v5; // rcx
  unsigned int v6; // ebp
  char *v7; // r13
  unsigned int i; // r9d
  unsigned __int64 v9; // rax
  __int64 v10; // rax
  char v11; // dl
  unsigned int v12; // eax
  __int64 v13; // r8
  unsigned __int8 v14; // si
  size_t v15; // r12
  unsigned __int8 v16; // r14
  PVOID v17; // r15
  unsigned __int8 v18; // r9
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  int v22; // ebp
  __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned __int8 v25; // al
  char *v26; // r10
  _DWORD *v27; // r9
  unsigned __int64 v28; // r8
  __int64 v29; // rax
  __int64 v30; // rax
  unsigned __int64 v31; // rdx
  unsigned int v32; // eax
  unsigned __int8 *v33; // r9
  __int64 v34; // r11
  unsigned __int8 v35; // dl
  __int64 v36; // rcx
  char *v37; // rdx
  char v38; // al
  unsigned __int8 v39; // dl
  unsigned int v40; // r14d
  unsigned int v41; // ebp
  unsigned int v42; // ecx
  unsigned int j; // r8d
  __int64 v44; // r9
  unsigned __int64 v45; // r10
  unsigned __int64 v46; // rax
  unsigned int v47; // eax
  _OWORD v48[4]; // [rsp+20h] [rbp-B8h] BYREF
  _BYTE v49[64]; // [rsp+60h] [rbp-78h] BYREF

  memset(v49, 0, sizeof(v49));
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
    v49[*(unsigned __int8 *)(i + a1 + 24)] = i;
    ++i;
    v10 = *(unsigned __int16 *)&v7[v9 + 36];
    v11 = v2[v10];
    v2[(unsigned int)v10] = v11 + 1;
    v12 = v6 + 1;
    if ( v11 )
      v12 = v6;
  }
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_BYTE *)(a1 + 160) = 0;
  KeAcquireSpinLockAtDpcLevel(&RssStaticCommitLock);
  LOBYTE(v13) = *(_BYTE *)(a1 + 162);
  v14 = *(_BYTE *)(a1 + 161);
  if ( (_BYTE)v13 == v14 )
  {
    if ( (_BYTE)v13 )
    {
      v36 = *(_QWORD *)(a1 + 104);
      v37 = (char *)(a1 + 24);
      v13 = (unsigned __int8)v13;
      do
      {
        v38 = *v37++;
        v36 |= 1LL << v38;
        *(_QWORD *)(a1 + 104) = v36;
        --v13;
      }
      while ( v13 );
    }
    *(_BYTE *)(a1 + 160) = v14;
  }
  else if ( *(_DWORD *)(a1 + 152) == 4 )
  {
    v15 = (unsigned int)RssNumaNodeCount;
    v16 = 0;
    v17 = RssNumaCommit;
    while ( v14 > v6 )
    {
      v32 = v14 / v6;
      v6 = 0;
      if ( (_DWORD)RssNumaNodeCount )
      {
        v33 = (unsigned __int8 *)RssNumaCommit;
        v34 = (unsigned int)RssNumaNodeCount;
        do
        {
          v35 = *v33;
          if ( *v33 > v16 )
          {
            if ( v35 <= v16 + (unsigned int)(unsigned __int8)v32 )
            {
              v14 += v16 - v35;
            }
            else
            {
              ++v6;
              v14 -= v32;
            }
          }
          ++v33;
          --v34;
        }
        while ( v34 );
      }
      v16 += v32;
    }
    v18 = *(_BYTE *)(a1 + 162);
    v19 = *(_OWORD *)(a1 + 40);
    v48[0] = *(_OWORD *)(a1 + 24);
    v20 = *(_OWORD *)(a1 + 56);
    v48[1] = v19;
    v21 = *(_OWORD *)(a1 + 72);
    v48[2] = v20;
    v48[3] = v21;
    RssBuildHeap((__int64)v48, (__int64)v7, (__int64)v49, v18);
    memset(v17, 0, v15);
    v22 = 0;
    if ( *(_BYTE *)(a1 + 162) )
    {
      while ( 1 )
      {
        v23 = (unsigned __int8)RssHeapRemove(v48, (__int64)v7, (__int64)v49, *(_BYTE *)(a1 + 162) - v22);
        v24 = *(unsigned __int16 *)&v7[64 * v23 + 36];
        v25 = *((_BYTE *)v17 + v24);
        if ( v25 <= v16 )
        {
          if ( v25 != v16 )
            goto LABEL_21;
          if ( v14 )
            break;
        }
LABEL_13:
        if ( ++v22 >= (unsigned int)*(unsigned __int8 *)(a1 + 162) )
          goto LABEL_14;
      }
      --v14;
LABEL_21:
      v30 = *(_QWORD *)(a1 + 104);
      ++*(_BYTE *)(a1 + 160);
      *(_QWORD *)(a1 + 104) = v30 | (1LL << v23);
      ++*((_BYTE *)v17 + v24);
      goto LABEL_13;
    }
  }
  else
  {
    v39 = *(_BYTE *)(a1 + 160);
    v40 = 0;
    v41 = (unsigned __int8)v13;
    do
    {
      v42 = -1;
      for ( j = 0; j < v41; ++j )
      {
        if ( v39 >= v14 )
          break;
        v44 = *(_QWORD *)(a1 + 104);
        v45 = *(unsigned __int8 *)(j + a1 + 24);
        if ( !_bittest64(&v44, v45) )
        {
          v46 = (unsigned __int64)(unsigned __int8)v45 << 6;
          if ( *(_DWORD *)&v7[v46 + 32] == v40 )
          {
            ++v39;
            *(_QWORD *)(a1 + 104) = v44 | (1LL << v45);
            *(_BYTE *)(a1 + 160) = v39;
          }
          v47 = *(_DWORD *)&v7[v46 + 32];
          if ( v42 > v47 )
            v42 = v47;
        }
      }
      v40 = v42;
    }
    while ( v39 != v14 );
  }
LABEL_14:
  if ( *(_BYTE *)(a1 + 162) )
  {
    v26 = (char *)RssProcessors;
    v27 = RssNumaStaticCommit;
    do
    {
      v28 = *(unsigned __int8 *)(v3 + a1 + 24);
      v29 = *(_QWORD *)(a1 + 104);
      if ( _bittest64(&v29, v28) )
      {
        v31 = ((unsigned __int8)v28
             + (unsigned __int64)(unsigned int)RssGroupStartingIndex[*(unsigned __int16 *)(a1 + 158)]) << 6;
        *(_DWORD *)&v26[v31 + 32] += *(unsigned __int8 *)(a1 + 163);
        v27[*(unsigned __int16 *)&v26[v31 + 36]] += *(unsigned __int8 *)(a1 + 163);
      }
      ++v3;
    }
    while ( v3 < *(unsigned __int8 *)(a1 + 162) );
  }
  KeReleaseSpinLockFromDpcLevel(&RssStaticCommitLock);
}
