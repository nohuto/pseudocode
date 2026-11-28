/*
 * XREFs of TxfPrepareFileForPotentialTxLinkDelete @ 0x1C016DBEC
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00AA9F0 (NtfsRemoveSupersededTarget.c)
 *     TxfOpenFileProcessing @ 0x1C00CD7B0 (TxfOpenFileProcessing.c)
 *     NtfsSetLinkInfo @ 0x1C00E4CC4 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C00E789C (NtfsSetRenameInfo.c)
 *     NtfsSetDispositionInfo @ 0x1C0129C38 (NtfsSetDispositionInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsExceptionFilter @ 0x1C0017298 (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002EA20 (memcmp.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupExternalAttribute @ 0x1C013BF68 (NtfsLookupExternalAttribute.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C015D58C (TxfPrepareFileForTxfLogging.c)
 *     TxfSearchNoRenameList @ 0x1C015FF90 (TxfSearchNoRenameList.c)
 *     TxfCreateAndAcquireFcb @ 0x1C016704C (TxfCreateAndAcquireFcb.c)
 */

__int64 __fastcall TxfPrepareFileForPotentialTxLinkDelete(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rdi
  _QWORD *v5; // r14
  char v6; // si
  _QWORD *v7; // r13
  int v8; // eax
  _QWORD *i; // rcx
  _QWORD *v10; // rsi
  __int64 v11; // rcx
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  char v14; // al
  __int64 v15; // rcx
  __int64 v16; // rsi
  int v17; // edx
  char v18; // al
  bool v19; // r12
  _QWORD *v20; // r13
  __int64 v21; // rcx
  unsigned __int8 v22; // al
  _QWORD *v23; // rsi
  __int64 v24; // rcx
  _QWORD *v25; // rax
  _QWORD *v26; // rcx
  int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // r13
  int v30; // eax
  __int64 v31; // rdx
  unsigned int v32; // esi
  char v33; // al
  _QWORD *v34; // rbx
  __int64 v35; // rcx
  _QWORD *v36; // rax
  _QWORD *v37; // rcx
  size_t Size; // [rsp+38h] [rbp-110h]
  _QWORD *v39; // [rsp+58h] [rbp-F0h] BYREF
  _QWORD **v40; // [rsp+60h] [rbp-E8h]
  __int64 v41; // [rsp+68h] [rbp-E0h]
  __int64 v42; // [rsp+70h] [rbp-D8h]
  __int64 v43; // [rsp+78h] [rbp-D0h]
  __int64 v44; // [rsp+80h] [rbp-C8h]
  _QWORD *v45; // [rsp+88h] [rbp-C0h]
  __int64 v46; // [rsp+90h] [rbp-B8h]
  __int64 v47; // [rsp+98h] [rbp-B0h]
  __int64 v48; // [rsp+A0h] [rbp-A8h]
  __int64 v49[19]; // [rsp+B0h] [rbp-98h] BYREF
  __int64 v51; // [rsp+160h] [rbp+18h] BYREF
  int v52; // [rsp+168h] [rbp+20h]

  v42 = *(_QWORD *)(a1 + 360);
  v46 = v42;
  v44 = a2[6];
  v3 = v44;
  v41 = 0LL;
  LOBYTE(v51) = 0;
  v43 = *(_QWORD *)(v44 + 88);
  v47 = v43;
  if ( *(_WORD *)(v44 + 172) == 1 )
    return 0LL;
  v40 = &v39;
  v39 = &v39;
  memset(v49, 0, 0x58uLL);
  v5 = *(_QWORD **)(v44 + 40);
  while ( v5 != (_QWORD *)(v3 + 40) )
  {
    v6 = 0;
    v7 = v5 - 7;
    v5 = (_QWORD *)*v5;
    if ( v7 != a2 )
    {
      v8 = *((_DWORD *)v7 + 1);
      if ( (v8 & 2) == 0 )
      {
        if ( (v8 & 1) != 0 )
          goto LABEL_16;
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 96) + 8LL));
        for ( i = (_QWORD *)v7[19]; i != v7 + 19; i = (_QWORD *)*i )
        {
          if ( (*((_DWORD *)i - 13) & 0x40000) != 0 )
          {
            v6 = 1;
            break;
          }
        }
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 96) + 8LL));
      }
      if ( !v6 )
        continue;
    }
LABEL_16:
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 96) + 8LL));
    v10 = v7 + 7;
    v11 = v7[7];
    v12 = (_QWORD *)v7[8];
    if ( *(_QWORD **)(v11 + 8) != v7 + 7 || (_QWORD *)*v12 != v10 )
      __fastfail(3u);
    *v12 = v11;
    *(_QWORD *)(v11 + 8) = v12;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 96) + 8LL));
    v13 = v40;
    if ( *v40 != &v39 )
      __fastfail(3u);
    *v10 = &v39;
    v7[8] = v13;
    *v13 = v10;
    v40 = (_QWORD **)(v7 + 7);
  }
  v14 = NtfsLookupInFileRecord(a1, v3, (_DWORD *)(v3 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v49);
  while ( v14 )
  {
    v16 = v49[0] + *(unsigned __int16 *)(v49[0] + 20);
    v48 = v16;
    v17 = *(_DWORD *)v16;
    v52 = v17;
    if ( v17 == *(_DWORD *)(v3 + 8) )
      break;
    v18 = *(_BYTE *)(v16 + 65) & 3;
    if ( v18 != 2 && (v18 == 0 || (*(_BYTE *)(v3 + 4) & 0x20) == 0) )
    {
      v19 = 0;
      v20 = v39;
      while ( v20 != &v39 )
      {
        v45 = v20 - 7;
        v20 = (_QWORD *)*v20;
        v21 = v45[27];
        if ( *(_DWORD *)v21 == v17 )
        {
          v22 = *(_BYTE *)(v21 + 64);
          if ( v22 == *(_BYTE *)(v16 + 64) )
          {
            if ( !memcmp((const void *)(v21 + 66), (const void *)(v16 + 66), 2LL * v22) )
            {
              v23 = v45 + 7;
              v24 = v45[7];
              v25 = (_QWORD *)v45[8];
              if ( *(_QWORD **)(v24 + 8) != v45 + 7 || (_QWORD *)*v25 != v23 )
                __fastfail(3u);
              *v25 = v24;
              *(_QWORD *)(v24 + 8) = v25;
              ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 96) + 8LL));
              v26 = *(_QWORD **)(v3 + 48);
              if ( *v26 != v3 + 40 )
                __fastfail(3u);
              *v23 = v3 + 40;
              v23[1] = v26;
              *v26 = v23;
              *(_QWORD *)(v3 + 48) = v23;
              ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 96) + 8LL));
              goto LABEL_60;
            }
            v17 = v52;
          }
        }
      }
      if ( (*(_BYTE *)(v16 + 65) & 3) != 0 )
        v19 = (*(_BYTE *)(a2[27] + 65LL) & 3) != 0;
      if ( !v19 )
      {
        v27 = *(_DWORD *)(v3 + 8);
        if ( v27 == 5 || (v28 = *(_QWORD *)(v3 + 288), *(_DWORD *)(v28 + 88) == v27) )
          v28 = *(_QWORD *)(*(_QWORD *)(v3 + 88) + 6304LL);
        v29 = TxfCreateAndAcquireFcb(
                a1,
                (volatile signed __int32 *)v28,
                *(_QWORD *)v16,
                1,
                *(_DWORD *)v16 != *(_DWORD *)(*(_QWORD *)(a2[3] + 168LL) + 8LL),
                &v51);
        v41 = v29;
        v30 = *(_DWORD *)(v29 + 8);
        if ( v30 != 5 )
        {
          v15 = *(_QWORD *)(v29 + 288);
          if ( *(_DWORD *)(v15 + 88) != v30 )
          {
            v31 = *(_QWORD *)(v29 + 304);
            if ( !v31 || (v15 = v42, *(_QWORD *)(v31 + 24) != v42) && !TxfSearchNoRenameList(v42, v31) )
            {
              if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v43 + 2232)) )
              {
                *(_DWORD *)(a1 + 8) |= 0x100u;
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2627800LL);
                NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2627800LL);
              }
              TxfPrepareFileForTxfLogging(a1, *(struct _ERESOURCE **)(a1 + 360), v29, 0LL, 0LL, 0, 1, 0);
            }
          }
        }
        v32 = 0;
        v33 = v51;
        if ( (_BYTE)v51 )
        {
          NtfsReleaseFcb(a1, v29);
          v33 = 0;
          LOBYTE(v51) = 0;
        }
        goto LABEL_66;
      }
    }
LABEL_60:
    if ( v49[5] )
    {
      LODWORD(Size) = 0;
      v14 = NtfsLookupExternalAttribute(a1, v3, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v49);
    }
    else
    {
      v14 = NtfsLookupInFileRecord(a1, v3, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v49);
    }
  }
  v32 = -1072103370;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3222863926LL, 2627889LL);
  v29 = v41;
  v33 = v51;
LABEL_66:
  if ( v33 )
    NtfsReleaseFcb(a1, v29);
  while ( 1 )
  {
    v34 = v39;
    if ( v39 == &v39 )
      break;
    v35 = *v39;
    v36 = (_QWORD *)v39[1];
    if ( *(_QWORD **)(*v39 + 8LL) != v39 || (_QWORD *)*v36 != v39 )
      __fastfail(3u);
    *v36 = v35;
    *(_QWORD *)(v35 + 8) = v36;
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 96) + 8LL));
    v37 = *(_QWORD **)(v3 + 48);
    if ( *v37 != v3 + 40 )
      __fastfail(3u);
    *v34 = v3 + 40;
    v34[1] = v37;
    *v37 = v34;
    *(_QWORD *)(v3 + 48) = v34;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 96) + 8LL));
  }
  NtfsCleanupAttributeContext(v15, v49);
  return v32;
}
