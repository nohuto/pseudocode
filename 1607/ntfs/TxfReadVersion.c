/*
 * XREFs of TxfReadVersion @ 0x1C01E2D64
 * Callers:
 *     NtfsCommonRead @ 0x1C0009CD0 (NtfsCommonRead.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C0006AD8 (NtfsMapUserBuffer.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0017AB4 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0017AD0 (NtfsAcquirePagingResourceExclusive.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept @ 0x1C003FA6C (TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept.c)
 *     TxfIncrementBackupAttributeDependencies @ 0x1C0046744 (TxfIncrementBackupAttributeDependencies.c)
 *     TxfDereferenceBackupAttributeForTxfVscb @ 0x1C004B314 (TxfDereferenceBackupAttributeForTxfVscb.c)
 *     TxfReplaceDisplacedBytes @ 0x1C01E3958 (TxfReplaceDisplacedBytes.c)
 */

void __fastcall TxfReadVersion(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        unsigned __int64 *a5,
        unsigned int a6,
        int a7)
{
  _QWORD *v7; // rbx
  __int64 v8; // r14
  int v10; // r15d
  unsigned int v11; // r12d
  _QWORD *v12; // rdi
  __int64 v13; // rax
  char v14; // si
  __int64 v15; // rdi
  __int64 v16; // r9
  _QWORD *v17; // rdi
  unsigned __int64 v18; // rcx
  signed __int64 v19; // rdx
  unsigned int v20; // ebx
  unsigned __int64 v21; // rdx
  unsigned int *v22; // rsi
  __int64 v23; // r9
  unsigned int v24; // edi
  __int64 v25; // rcx
  unsigned __int64 v26; // rcx
  __int64 v27; // rsi
  struct _ERESOURCE *v28; // rcx
  __int64 v29; // rcx
  NTSTATUS *v30; // rsi
  __int64 v31; // rcx
  unsigned __int32 v32; // edx
  unsigned __int64 v33; // rdx
  unsigned int v34; // edi
  unsigned int v35; // r13d
  _QWORD *v36; // rsi
  unsigned __int8 v37; // bl
  _DWORD *v38; // r14
  unsigned __int64 v39; // rbx
  unsigned int v40; // edi
  unsigned int v41; // r9d
  __int64 v42; // r14
  __int64 v43; // r9
  __int64 i; // rdx
  __int64 v45; // r8
  NTSTATUS *v46; // r14
  unsigned __int32 v47; // edx
  __int64 v48; // r9
  __int64 j; // rdx
  unsigned __int64 v50; // rdx
  bool v51; // zf
  __int64 v52; // rdx
  BOOLEAN v53; // [rsp+40h] [rbp-168h]
  int v54; // [rsp+44h] [rbp-164h]
  unsigned __int64 v55; // [rsp+48h] [rbp-160h] BYREF
  __int64 v56; // [rsp+50h] [rbp-158h]
  unsigned int v57; // [rsp+5Ch] [rbp-14Ch]
  unsigned int v58; // [rsp+60h] [rbp-148h]
  unsigned int v59; // [rsp+64h] [rbp-144h]
  unsigned int v60; // [rsp+68h] [rbp-140h]
  __int64 v61; // [rsp+70h] [rbp-138h]
  ULONG DeleteCount; // [rsp+78h] [rbp-130h] BYREF
  unsigned __int64 *v63; // [rsp+80h] [rbp-128h]
  char *v64; // [rsp+88h] [rbp-120h]
  _QWORD *v65; // [rsp+90h] [rbp-118h]
  __int64 v66; // [rsp+98h] [rbp-110h]
  unsigned int v67; // [rsp+A0h] [rbp-108h]
  unsigned int v68; // [rsp+A4h] [rbp-104h]
  int v69; // [rsp+A8h] [rbp-100h]
  int v70; // [rsp+ACh] [rbp-FCh]
  _QWORD *v71; // [rsp+B0h] [rbp-F8h]
  PVOID RestartKey; // [rsp+B8h] [rbp-F0h] BYREF
  _DWORD *v73; // [rsp+C0h] [rbp-E8h]
  __int64 v74; // [rsp+C8h] [rbp-E0h]
  __int64 v75; // [rsp+D0h] [rbp-D8h]
  char *v76; // [rsp+D8h] [rbp-D0h]
  __int64 v77; // [rsp+E0h] [rbp-C8h]
  _QWORD *v78; // [rsp+E8h] [rbp-C0h]
  __int64 v79; // [rsp+F0h] [rbp-B8h]
  unsigned __int64 v80; // [rsp+F8h] [rbp-B0h]
  int v81; // [rsp+100h] [rbp-A8h]
  __int64 v82; // [rsp+108h] [rbp-A0h] BYREF
  unsigned __int64 v83; // [rsp+110h] [rbp-98h]
  __int64 v84; // [rsp+118h] [rbp-90h]
  __int64 v85; // [rsp+120h] [rbp-88h]
  __int64 v86; // [rsp+128h] [rbp-80h]
  _QWORD MatchData[3]; // [rsp+130h] [rbp-78h] BYREF
  __int64 v88; // [rsp+148h] [rbp-60h]

  v7 = a4;
  v8 = a3;
  v77 = a2;
  v66 = a1;
  v86 = a1;
  v65 = a4;
  v63 = a5;
  v10 = a6;
  v60 = a6;
  DeleteCount = 0;
  v11 = 0;
  v59 = 0;
  v12 = *(_QWORD **)(a3 + 24);
  v13 = *(_QWORD *)(v12[21] + 280LL);
  v71 = a4;
  v56 = v13 + 280;
  v61 = 0LL;
  v78 = 0LL;
  v76 = (char *)NtfsMapUserBuffer(a2, 1073741840);
  if ( (*(_DWORD *)(v12[64] + 24LL) & 0x1000) != 0 )
    TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept(a1, (__int64)v12);
  if ( !a7 )
    v8 = v12[33];
  v79 = v8;
  while ( 1 )
  {
    v14 = 0;
    v15 = v7[14];
    if ( v15 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v15 + 512) + 64LL) + 136LL), 1u);
      if ( v15 == v7[14] )
      {
        TxfIncrementBackupAttributeDependencies(v15);
        v8 = v7[15];
        v79 = v8;
        v14 = 1;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v15 + 512) + 64LL) + 136LL));
      if ( v14 )
        break;
    }
    v7 = (_QWORD *)v7[5];
    v65 = v7;
    if ( !v7 )
      goto LABEL_13;
  }
  a7 = 0;
  v78 = v7;
LABEL_13:
  v16 = *(_QWORD *)(v8 + 24);
  v75 = v16;
  v85 = v16;
  v17 = v71;
  v65 = v71;
  v18 = *v63;
  v19 = *(_QWORD *)(v71[33] + 16LL);
  if ( (__int64)*v63 >= v19 )
  {
    v11 = a6;
    v59 = a6;
    v10 = 0;
    v60 = 0;
  }
  else
  {
    if ( (__int64)(v18 + a6) > v19 )
    {
      v11 = a6 + v18 - v19;
      v59 = v11;
      v10 = v19 - v18;
      v60 = v19 - v18;
    }
    if ( !a7 )
    {
      v55 = v18;
      v20 = v10;
      do
      {
        v21 = *(_QWORD *)(v16 + 32);
        if ( v18 + v20 > v21 )
        {
          if ( v18 >= v21 )
            break;
          v20 = v21 - v18;
        }
        MatchData[0] = v18 >> 12;
        LODWORD(v88) = (v20 + 4095LL + (v18 & 0xFFF)) >> 12;
        RestartKey = 0LL;
        ExAcquireFastMutex((PFAST_MUTEX)v17[32]);
        if ( (v17[1] & 0x800) != 0 )
        {
          v22 = 0LL;
          v73 = 0LL;
        }
        else
        {
          v22 = (unsigned int *)RtlEnumerateGenericTableLikeADirectory(
                                  (PRTL_AVL_TABLE)(v17 + 19),
                                  (PRTL_AVL_MATCH_FUNCTION)TxfMatchPageRange,
                                  MatchData,
                                  0,
                                  &RestartKey,
                                  &DeleteCount,
                                  MatchData);
          v73 = v22;
        }
        ExReleaseFastMutex((PFAST_MUTEX)v17[32]);
        v24 = v20;
        v67 = v20;
        if ( v22 )
        {
          v25 = *(_QWORD *)v22;
          if ( *(_QWORD *)v22 <= MatchData[0] )
          {
            v26 = v22[6] + v25;
            if ( v26 >= MatchData[0] + (unsigned __int64)(unsigned int)v88 )
              break;
            v18 = v26 << 12;
            v55 = v18;
            v20 = *(_DWORD *)v63 + v10 - v18;
            goto LABEL_41;
          }
          v24 = ((_DWORD)v25 << 12) - v55;
          v67 = v24;
        }
        if ( !v61 )
        {
          v27 = v75;
          v28 = *(struct _ERESOURCE **)(*(_QWORD *)(v75 + 168) + 104LL);
          if ( v28 )
          {
            if ( !ExIsResourceAcquiredSharedLite(v28) )
            {
              NtfsAcquirePagingResourceExclusive(v29, *(_QWORD *)(v27 + 168), 1u);
              v61 = v27;
            }
          }
        }
        v30 = (NTSTATUS *)(v77 + 48);
        LOBYTE(v23) = 1;
        CcCopyReadEx(v8, &v55, v24, v23, &v76[(unsigned int)(v55 - *(_DWORD *)v63)], v77 + 48, *(_QWORD *)(v77 + 152));
        v32 = *v30;
        if ( *v30 < 0 )
        {
          if ( NtfsStatusDebugFlags && v32 )
            NtfsStatusTraceAndDebugInternal(a1, v32, 3413302LL);
          ExRaiseStatus(*v30);
        }
        if ( v61 )
        {
          NtfsReleasePagingResourcePriv(v31, *(_QWORD *)(v61 + 168));
          v61 = 0LL;
        }
        v18 = v24 + v55;
        v55 = v18;
        v20 -= v24;
LABEL_41:
        v16 = v75;
        v17 = v71;
      }
      while ( v20 );
    }
    v33 = *v63;
    v55 = *v63;
    v34 = v10;
    v54 = v10;
    do
    {
      v35 = v34;
      v68 = v34;
      if ( ((v33 ^ (v34 + v33 - 1)) & 0xFFFFFFFFFFFC0000uLL) != 0 )
      {
        v35 = 0x40000 - (v33 & 0x3FFFF);
        v68 = v35;
      }
      v74 = 0LL;
      v36 = v71;
      v65 = v71;
      while ( 1 )
      {
        MatchData[0] = v33 >> 12;
        LODWORD(v88) = ((v33 & 0xFFF) + 4095 + v35) >> 12;
        RestartKey = 0LL;
        v37 = 0;
        ExAcquireFastMutex((PFAST_MUTEX)v36[32]);
        while ( (v36[1] & 0x800) == 0 )
        {
          v38 = RtlEnumerateGenericTableLikeADirectory(
                  (PRTL_AVL_TABLE)(v36 + 19),
                  (PRTL_AVL_MATCH_FUNCTION)TxfMatchPageRange,
                  MatchData,
                  v37,
                  &RestartKey,
                  &DeleteCount,
                  MatchData);
          v73 = v38;
          if ( !v38 )
            break;
          ExReleaseFastMutex((PFAST_MUTEX)v36[32]);
          v39 = *(_QWORD *)v38 << 12;
          v80 = v39;
          v40 = v38[6] << 12;
          v58 = v40;
          if ( v55 > v39 )
          {
            v40 += v39 - v55;
            v58 = v40;
            v39 = v55;
            v80 = v55;
          }
          if ( v35 + v55 < v39 + v40 )
          {
            v40 = v55 + v35 - v39;
            v58 = v40;
          }
          do
          {
            v41 = 4096 - (v39 & 0xFFF);
            LODWORD(v64) = v41;
            if ( v41 > v40 )
              v41 = v40;
            v57 = v41;
            LODWORD(v64) = v41;
            v84 = 1LL << ((v39 >> 12) & 0x3F);
            if ( (v84 & v74) == 0 )
            {
              v64 = &v76[(unsigned int)(v39 - *(_DWORD *)v63)];
              v83 = v39 - (*(_QWORD *)v38 << 12);
              v81 = v83;
              v82 = (unsigned int)v83 + (*((_QWORD *)v38 + 1) << 12);
              v42 = v56;
              v53 = ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)v56 + 16LL), 1u);
              v43 = v66;
              if ( v66 )
              {
                for ( i = 0LL; ; i = (unsigned int)(i + 1) )
                {
                  v69 = i;
                  if ( (unsigned int)i >= 2 )
                    break;
                  v45 = *(_QWORD *)(v66 + 8 * i + 40);
                  if ( !v45 || v45 == *(_QWORD *)(*(_QWORD *)v42 + 168LL) )
                  {
                    *(_QWORD *)(v66 + 8 * i + 40) = *(_QWORD *)(*(_QWORD *)v42 + 168LL);
                    break;
                  }
                }
              }
              v46 = (NTSTATUS *)(v77 + 48);
              LOBYTE(v43) = 1;
              CcCopyReadEx(*(_QWORD *)(*(_QWORD *)v56 + 264LL), &v82, v57, v43, v64, v77 + 48, *(_QWORD *)(v77 + 152));
              v47 = *v46;
              if ( *v46 < 0 )
              {
                if ( NtfsStatusDebugFlags )
                {
                  if ( v47 )
                    NtfsStatusTraceAndDebugInternal(v66, v47, 3413654LL);
                }
                ExRaiseStatus(*v46);
              }
              if ( v53 )
              {
                v48 = v66;
                if ( v66 )
                {
                  for ( j = 0LL; ; j = (unsigned int)(j + 1) )
                  {
                    v70 = j;
                    if ( (unsigned int)j >= 2 )
                      break;
                    if ( *(_QWORD *)(v48 + 8 * j + 40) == *(_QWORD *)(*(_QWORD *)v56 + 168LL) )
                      *(_QWORD *)(v48 + 8 * j + 40) = 0LL;
                  }
                }
                ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)v56 + 16LL));
              }
              v50 = v83;
              v38 = v73;
              LOWORD(v50) = v83 & 0xFFF;
              TxfReplaceDisplacedBytes(v64, v50, (unsigned __int16)v57, &v73[4 * ((unsigned int)v83 >> 12) + 9]);
              v74 |= v84;
              v41 = v57;
            }
            v39 += v41;
            v80 = v39;
            v40 -= v41;
            v58 = v40;
          }
          while ( v40 );
          LODWORD(v88) = LODWORD(MatchData[0]) + v88 - *v38;
          MatchData[0] = *(_QWORD *)v38;
          v37 = 1;
          ExAcquireFastMutex((PFAST_MUTEX)v36[32]);
        }
        ExReleaseFastMutex((PFAST_MUTEX)v36[32]);
        if ( v36[14] )
          break;
        v36 = (_QWORD *)v36[5];
        v65 = v36;
        if ( !v36 )
          break;
        v33 = v55;
      }
      v33 = v35 + v55;
      v55 = v33;
      v51 = v54 == v35;
      v34 = v54 - v35;
      v54 -= v35;
    }
    while ( !v51 );
    v16 = v75;
  }
  if ( (*(_DWORD *)(v16 + 184) & 0x400000) != 0 )
  {
    *(_QWORD *)(v16 + 488) = 0LL;
    _InterlockedAnd((volatile signed __int32 *)(v16 + 184), 0xFFBFFFFF);
    v11 = v59;
    v10 = v60;
  }
  if ( v61 )
    NtfsReleasePagingResourcePriv(v18, *(_QWORD *)(v61 + 168));
  if ( v78 )
    TxfDereferenceBackupAttributeForTxfVscb((__int64)v78);
  if ( v11 )
    memset(&v76[v10], 0, v11);
  v52 = v77;
  *(_DWORD *)(v77 + 48) = 0;
  *(_QWORD *)(v52 + 56) = v10 + v11;
}
