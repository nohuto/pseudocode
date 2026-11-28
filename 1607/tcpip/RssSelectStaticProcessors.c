/*
 * XREFs of RssSelectStaticProcessors @ 0x1C021812C
 * Callers:
 *     RssStartStaticAdapter @ 0x1C0218E3C (RssStartStaticAdapter.c)
 * Callees:
 *     RssBuildHeap @ 0x1C0090C78 (RssBuildHeap.c)
 *     RssHeapRemove @ 0x1C0090D2C (RssHeapRemove.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

void __fastcall RssSelectStaticProcessors(__int64 a1)
{
  _BYTE *v2; // rsi
  unsigned int v3; // edi
  size_t v4; // r8
  PVOID v5; // rcx
  unsigned int v6; // ebp
  char *v7; // r13
  unsigned int i; // edx
  __int64 v9; // rcx
  char v10; // al
  __int64 v11; // r8
  unsigned __int8 v12; // si
  size_t v13; // r12
  unsigned __int8 v14; // r14
  PVOID v15; // r15
  unsigned __int8 v16; // r9
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  int v20; // ebp
  __int64 v21; // rdx
  __int64 v22; // rcx
  unsigned __int8 v23; // al
  char *v24; // r10
  _DWORD *v25; // r9
  unsigned __int64 v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rax
  unsigned __int64 v29; // r8
  unsigned int v30; // eax
  unsigned __int8 *v31; // r9
  __int64 v32; // r11
  unsigned __int8 v33; // dl
  __int64 v34; // rcx
  char *v35; // rdx
  char v36; // al
  unsigned __int8 v37; // dl
  unsigned int v38; // r14d
  unsigned int v39; // ebp
  unsigned int v40; // ecx
  unsigned int j; // r8d
  __int64 v42; // r9
  unsigned __int64 v43; // r10
  unsigned __int64 v44; // rax
  unsigned int v45; // eax
  _OWORD v46[4]; // [rsp+20h] [rbp-B8h] BYREF
  _BYTE v47[64]; // [rsp+60h] [rbp-78h] BYREF

  memset(v47, 0, sizeof(v47));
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
  for ( i = 0; i < *(unsigned __int8 *)(a1 + 162); ++i )
  {
    v9 = *(unsigned __int16 *)&v7[64 * (unsigned __int64)*(unsigned __int8 *)(i + a1 + 24) + 36];
    v10 = v2[v9];
    if ( !v10 )
      ++v6;
    v47[*(unsigned __int8 *)(i + a1 + 24)] = i;
    v2[v9] = v10 + 1;
  }
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_BYTE *)(a1 + 160) = 0;
  KeAcquireSpinLockAtDpcLevel(&RssStaticCommitLock);
  LOBYTE(v11) = *(_BYTE *)(a1 + 162);
  v12 = *(_BYTE *)(a1 + 161);
  if ( (_BYTE)v11 == v12 )
  {
    if ( (_BYTE)v11 )
    {
      v34 = *(_QWORD *)(a1 + 104);
      v35 = (char *)(a1 + 24);
      v11 = (unsigned __int8)v11;
      do
      {
        v36 = *v35++;
        v34 |= 1LL << v36;
        *(_QWORD *)(a1 + 104) = v34;
        --v11;
      }
      while ( v11 );
    }
    *(_BYTE *)(a1 + 160) = v12;
  }
  else if ( *(_DWORD *)(a1 + 152) == 4 )
  {
    v13 = (unsigned int)RssNumaNodeCount;
    v14 = 0;
    v15 = RssNumaCommit;
    while ( v12 > v6 )
    {
      v30 = v12 / v6;
      v6 = 0;
      if ( (_DWORD)RssNumaNodeCount )
      {
        v31 = (unsigned __int8 *)RssNumaCommit;
        v32 = (unsigned int)RssNumaNodeCount;
        do
        {
          v33 = *v31;
          if ( *v31 > v14 )
          {
            if ( v33 <= v14 + (unsigned __int8)v30 )
            {
              v12 += v14 - v33;
            }
            else
            {
              ++v6;
              v12 -= v30;
            }
          }
          ++v31;
          --v32;
        }
        while ( v32 );
      }
      v14 += v30;
    }
    v16 = *(_BYTE *)(a1 + 162);
    v17 = *(_OWORD *)(a1 + 40);
    v46[0] = *(_OWORD *)(a1 + 24);
    v18 = *(_OWORD *)(a1 + 56);
    v46[1] = v17;
    v19 = *(_OWORD *)(a1 + 72);
    v46[2] = v18;
    v46[3] = v19;
    RssBuildHeap((__int64)v46, (__int64)v7, (__int64)v47, v16);
    memset(v15, 0, v13);
    v20 = 0;
    if ( *(_BYTE *)(a1 + 162) )
    {
      while ( 1 )
      {
        v21 = (unsigned __int8)RssHeapRemove(v46, (__int64)v7, (__int64)v47, *(_BYTE *)(a1 + 162) - v20);
        v22 = *(unsigned __int16 *)&v7[64 * v21 + 36];
        v23 = *((_BYTE *)v15 + v22);
        if ( v23 <= v14 )
        {
          if ( v23 != v14 )
            goto LABEL_21;
          if ( v12 )
            break;
        }
LABEL_13:
        if ( ++v20 >= (unsigned int)*(unsigned __int8 *)(a1 + 162) )
          goto LABEL_14;
      }
      --v12;
LABEL_21:
      v28 = *(_QWORD *)(a1 + 104);
      ++*(_BYTE *)(a1 + 160);
      *(_QWORD *)(a1 + 104) = v28 | (1LL << v21);
      ++*((_BYTE *)v15 + v22);
      goto LABEL_13;
    }
  }
  else
  {
    v37 = *(_BYTE *)(a1 + 160);
    v38 = 0;
    v39 = (unsigned __int8)v11;
    do
    {
      v40 = -1;
      for ( j = 0; j < v39; ++j )
      {
        if ( v37 >= v12 )
          break;
        v42 = *(_QWORD *)(a1 + 104);
        v43 = *(unsigned __int8 *)(j + a1 + 24);
        if ( !_bittest64(&v42, v43) )
        {
          v44 = (unsigned __int64)(unsigned __int8)v43 << 6;
          if ( *(_DWORD *)&v7[v44 + 32] == v38 )
          {
            ++v37;
            *(_QWORD *)(a1 + 104) = v42 | (1LL << v43);
            *(_BYTE *)(a1 + 160) = v37;
          }
          v45 = *(_DWORD *)&v7[v44 + 32];
          if ( v40 > v45 )
            v40 = v45;
        }
      }
      v38 = v40;
    }
    while ( v37 != v12 );
  }
LABEL_14:
  if ( *(_BYTE *)(a1 + 162) )
  {
    v24 = (char *)RssProcessors;
    v25 = RssNumaStaticCommit;
    do
    {
      v26 = *(unsigned __int8 *)(v3 + a1 + 24);
      v27 = *(_QWORD *)(a1 + 104);
      if ( _bittest64(&v27, v26) )
      {
        v29 = ((unsigned __int8)v26
             + (unsigned __int64)(unsigned int)RssGroupStartingIndex[*(unsigned __int16 *)(a1 + 158)]) << 6;
        *(_DWORD *)&v24[v29 + 32] += *(unsigned __int8 *)(a1 + 163);
        v25[*(unsigned __int16 *)&v24[v29 + 36]] += *(unsigned __int8 *)(a1 + 163);
      }
      ++v3;
    }
    while ( v3 < *(unsigned __int8 *)(a1 + 162) );
  }
  KeReleaseSpinLockFromDpcLevel(&RssStaticCommitLock);
}
