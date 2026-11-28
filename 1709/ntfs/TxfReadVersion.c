/*
 * XREFs of TxfReadVersion @ 0x1C0202A08
 * Callers:
 *     NtfsCommonRead @ 0x1C000F2C0 (NtfsCommonRead.c)
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0008D7C (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsMapUserBuffer @ 0x1C0009A20 (NtfsMapUserBuffer.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept @ 0x1C0047118 (TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept.c)
 *     TxfIncrementBackupAttributeDependencies @ 0x1C004BE34 (TxfIncrementBackupAttributeDependencies.c)
 *     NtfsAcquireScbPagingResourceShared @ 0x1C004FDEC (NtfsAcquireScbPagingResourceShared.c)
 *     TxfDereferenceBackupAttributeForTxfVscb @ 0x1C004FF24 (TxfDereferenceBackupAttributeForTxfVscb.c)
 *     TxfReplaceDisplacedBytes @ 0x1C0203640 (TxfReplaceDisplacedBytes.c)
 */

void __fastcall TxfReadVersion(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        signed __int64 *a5,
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
  NTSTATUS *v29; // rsi
  __int64 v30; // rdx
  __int64 v31; // rcx
  unsigned __int64 v32; // rdx
  unsigned int v33; // edi
  unsigned int v34; // r13d
  _QWORD *v35; // rsi
  unsigned __int8 v36; // bl
  _DWORD *v37; // r14
  unsigned __int64 v38; // rdi
  unsigned int v39; // ebx
  unsigned int v40; // r9d
  __int64 v41; // r14
  __int64 *v42; // r9
  __int64 v43; // rcx
  __int64 v44; // rdx
  NTSTATUS *v45; // r14
  __int64 v46; // rdx
  __int64 v47; // r8
  __int64 i; // rdx
  __int64 v49; // rdx
  bool v50; // zf
  __int64 v51; // rcx
  __int64 v52; // rdx
  BOOLEAN v53; // [rsp+40h] [rbp-168h]
  int v54; // [rsp+44h] [rbp-164h]
  unsigned __int64 v55; // [rsp+48h] [rbp-160h] BYREF
  __int64 *v56; // [rsp+50h] [rbp-158h]
  unsigned int v57; // [rsp+5Ch] [rbp-14Ch]
  unsigned int v58; // [rsp+60h] [rbp-148h]
  unsigned int v59; // [rsp+64h] [rbp-144h]
  unsigned int v60; // [rsp+68h] [rbp-140h]
  unsigned int v61; // [rsp+70h] [rbp-138h]
  __int64 v62; // [rsp+78h] [rbp-130h]
  ULONG DeleteCount; // [rsp+80h] [rbp-128h] BYREF
  signed __int64 *v64; // [rsp+88h] [rbp-120h]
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
  char *v80; // [rsp+F8h] [rbp-B0h]
  unsigned __int64 v81; // [rsp+100h] [rbp-A8h]
  unsigned int v82; // [rsp+108h] [rbp-A0h]
  __int64 v83; // [rsp+110h] [rbp-98h] BYREF
  __int64 v84; // [rsp+118h] [rbp-90h]
  __int64 v85; // [rsp+120h] [rbp-88h]
  __int64 v86; // [rsp+128h] [rbp-80h]
  _QWORD MatchData[3]; // [rsp+130h] [rbp-78h] BYREF
  unsigned int v88; // [rsp+148h] [rbp-60h]

  v7 = a4;
  v8 = a3;
  v77 = a2;
  v66 = a1;
  v86 = a1;
  v65 = a4;
  v64 = a5;
  v10 = a6;
  v60 = a6;
  DeleteCount = 0;
  v11 = 0;
  v59 = 0;
  v12 = *(_QWORD **)(a3 + 24);
  v13 = *(_QWORD *)(v12[21] + 288LL);
  v71 = a4;
  v56 = (__int64 *)(v13 + 280);
  v62 = 0LL;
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
  v18 = *v64;
  v19 = *(_QWORD *)(v71[33] + 16LL);
  if ( *v64 >= v19 )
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
        v88 = (v20 + 4095LL + (v18 & 0xFFF)) >> 12;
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
            if ( v26 >= MatchData[0] + (unsigned __int64)v88 )
              break;
            v18 = v26 << 12;
            v55 = v18;
            v20 = v10 + *(_DWORD *)v64 - v18;
            goto LABEL_42;
          }
          v24 = ((_DWORD)v25 << 12) - v55;
          v67 = v24;
        }
        if ( !v62 )
        {
          v27 = v75;
          v28 = *(struct _ERESOURCE **)(*(_QWORD *)(v75 + 168) + 104LL);
          if ( v28 )
          {
            if ( !ExIsResourceAcquiredSharedLite(v28) )
            {
              NtfsAcquirePagingResourceExclusive(a1, *(_QWORD *)(v27 + 168), 1u);
              v62 = v27;
            }
          }
        }
        v29 = (NTSTATUS *)(v77 + 48);
        LOBYTE(v23) = 1;
        CcCopyReadEx(v8, &v55, v24, v23, &v76[(unsigned int)(v55 - *(_DWORD *)v64)], v77 + 48, *(_QWORD *)(v77 + 152));
        v30 = (unsigned int)*v29;
        if ( (int)v30 < 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, v30, 3413298LL);
          ExRaiseStatus(*v29);
        }
        if ( v62 )
        {
          v31 = *(_QWORD *)(v62 + 168);
          if ( *(_WORD *)v31 != 1794 )
            v31 = *(_QWORD *)(v31 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v31 + 104));
          v62 = 0LL;
        }
        v18 = v24 + v55;
        v55 = v18;
        v20 -= v24;
LABEL_42:
        v16 = v75;
        v17 = v71;
      }
      while ( v20 );
    }
    v32 = *v64;
    v55 = *v64;
    v33 = v10;
    v54 = v10;
    do
    {
      v34 = v33;
      v68 = v33;
      if ( ((v32 ^ (v33 + v32 - 1)) & 0xFFFFFFFFFFFC0000uLL) != 0 )
      {
        v34 = 0x40000 - (v32 & 0x3FFFF);
        v68 = v34;
      }
      v74 = 0LL;
      v35 = v71;
      v65 = v71;
      while ( 1 )
      {
        MatchData[0] = v32 >> 12;
        v88 = ((v32 & 0xFFF) + 4095 + v34) >> 12;
        RestartKey = 0LL;
        v36 = 0;
        ExAcquireFastMutex((PFAST_MUTEX)v35[32]);
        while ( (v35[1] & 0x800) == 0 )
        {
          v37 = RtlEnumerateGenericTableLikeADirectory(
                  (PRTL_AVL_TABLE)(v35 + 19),
                  (PRTL_AVL_MATCH_FUNCTION)TxfMatchPageRange,
                  MatchData,
                  v36,
                  &RestartKey,
                  &DeleteCount,
                  MatchData);
          v73 = v37;
          if ( !v37 )
            break;
          ExReleaseFastMutex((PFAST_MUTEX)v35[32]);
          v38 = *(_QWORD *)v37 << 12;
          v81 = v38;
          v39 = v37[6] << 12;
          v58 = v39;
          if ( v55 > v38 )
          {
            v39 += v38 - v55;
            v58 = v39;
            v38 = v55;
            v81 = v55;
          }
          if ( v34 + v55 < v38 + v39 )
          {
            v39 = v55 + v34 - v38;
            v58 = v39;
          }
          do
          {
            v40 = 4096 - (v38 & 0xFFF);
            v61 = v40;
            if ( v40 > v39 )
              v40 = v39;
            v57 = v40;
            v61 = v40;
            v84 = 1LL << ((v38 >> 12) & 0x3F);
            if ( (v84 & v74) == 0 )
            {
              v80 = &v76[(unsigned int)(v38 - *(_DWORD *)v64)];
              v61 = v38 - ((unsigned int)*(_QWORD *)v37 << 12);
              v82 = v61;
              v83 = v61 + (*((_QWORD *)v37 + 1) << 12);
              v41 = v66;
              v53 = NtfsAcquireScbPagingResourceShared(v66, *v56);
              if ( v41 )
              {
                v43 = 0LL;
                v42 = v56;
                while ( 1 )
                {
                  v69 = v43;
                  if ( (unsigned int)v43 >= 2 )
                    break;
                  v44 = *(_QWORD *)(v41 + 8 * v43 + 40);
                  if ( !v44 || v44 == *(_QWORD *)(*v56 + 168) )
                  {
                    *(_QWORD *)(v41 + 8LL * (unsigned int)v43 + 40) = *(_QWORD *)(*v56 + 168);
                    break;
                  }
                  v43 = (unsigned int)(v43 + 1);
                }
              }
              v45 = (NTSTATUS *)(v77 + 48);
              LOBYTE(v42) = 1;
              CcCopyReadEx(*(_QWORD *)(*v56 + 264), &v83, v57, v42, v80, v77 + 48, *(_QWORD *)(v77 + 152));
              v46 = (unsigned int)*v45;
              if ( (int)v46 < 0 )
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(v66, v46, 3413650LL);
                ExRaiseStatus(*v45);
              }
              if ( v53 )
              {
                v47 = v66;
                if ( v66 )
                {
                  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
                  {
                    v70 = i;
                    if ( (unsigned int)i >= 2 )
                      break;
                    if ( *(_QWORD *)(v47 + 8 * i + 40) == *(_QWORD *)(*v56 + 168) )
                      *(_QWORD *)(v47 + 8 * i + 40) = 0LL;
                  }
                }
                ExReleaseResourceLite(*(PERESOURCE *)(*v56 + 16));
              }
              v49 = v61;
              v37 = v73;
              LOWORD(v49) = v61 & 0xFFF;
              TxfReplaceDisplacedBytes(v80, v49, (unsigned __int16)v57, &v73[4 * (v61 >> 12) + 9]);
              v74 |= v84;
              v40 = v57;
            }
            v38 += v40;
            v81 = v38;
            v39 -= v40;
            v58 = v39;
          }
          while ( v39 );
          v88 += LODWORD(MatchData[0]) - *v37;
          MatchData[0] = *(_QWORD *)v37;
          v36 = 1;
          ExAcquireFastMutex((PFAST_MUTEX)v35[32]);
        }
        ExReleaseFastMutex((PFAST_MUTEX)v35[32]);
        if ( v35[14] )
          break;
        v35 = (_QWORD *)v35[5];
        v65 = v35;
        if ( !v35 )
          break;
        v32 = v55;
      }
      v32 = v34 + v55;
      v55 = v32;
      v50 = v54 == v34;
      v33 = v54 - v34;
      v54 -= v34;
    }
    while ( !v50 );
    v16 = v75;
  }
  if ( (*(_DWORD *)(v16 + 184) & 0x400000) != 0 )
  {
    *(_QWORD *)(v16 + 488) = 0LL;
    _InterlockedAnd((volatile signed __int32 *)(v16 + 184), 0xFFBFFFFF);
    v11 = v59;
    v10 = v60;
  }
  if ( v62 )
  {
    v51 = *(_QWORD *)(v62 + 168);
    if ( *(_WORD *)v51 != 1794 )
      v51 = *(_QWORD *)(v51 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v51 + 104));
  }
  if ( v78 )
    TxfDereferenceBackupAttributeForTxfVscb((__int64)v78);
  if ( v11 )
    memset(&v76[v10], 0, v11);
  v52 = v77;
  *(_DWORD *)(v77 + 48) = 0;
  *(_QWORD *)(v52 + 56) = v10 + v11;
}
