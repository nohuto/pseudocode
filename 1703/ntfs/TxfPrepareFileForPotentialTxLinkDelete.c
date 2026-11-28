/*
 * XREFs of TxfPrepareFileForPotentialTxLinkDelete @ 0x1C015BD1C
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00EA770 (NtfsSetRenameInfo.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00EDDAC (NtfsRemoveSupersededTarget.c)
 *     NtfsSetDispositionInfo @ 0x1C00EF450 (NtfsSetDispositionInfo.c)
 *     TxfOpenFileProcessing @ 0x1C00F78D0 (TxfOpenFileProcessing.c)
 *     NtfsSetLinkInfo @ 0x1C0106E98 (NtfsSetLinkInfo.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsExceptionFilter @ 0x1C0020B4C (NtfsExceptionFilter.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002A140 (memcmp.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00BF050 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     TxfCreateAndAcquireFcb @ 0x1C014B7F0 (TxfCreateAndAcquireFcb.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01513B0 (TxfPrepareFileForTxfLogging.c)
 *     TxfSearchNoRenameList @ 0x1C01526C0 (TxfSearchNoRenameList.c)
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
  __int64 v16; // r8
  __int64 v17; // rsi
  int v18; // edx
  char v19; // al
  bool v20; // r12
  _QWORD *v21; // r13
  __int64 v22; // rcx
  unsigned __int8 v23; // al
  _QWORD *v24; // rsi
  __int64 v25; // rcx
  _QWORD *v26; // rax
  _QWORD *v27; // rcx
  int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // r13
  int v31; // eax
  __int64 v32; // rdx
  unsigned int v33; // esi
  char v34; // al
  _QWORD *v35; // rbx
  __int64 v36; // rcx
  _QWORD *v37; // rax
  _QWORD *v38; // rcx
  size_t Size; // [rsp+38h] [rbp-110h]
  size_t v40; // [rsp+40h] [rbp-108h]
  size_t v41; // [rsp+40h] [rbp-108h]
  _QWORD *v42; // [rsp+58h] [rbp-F0h] BYREF
  _QWORD **v43; // [rsp+60h] [rbp-E8h]
  __int64 v44; // [rsp+68h] [rbp-E0h]
  __int64 v45; // [rsp+70h] [rbp-D8h]
  __int64 v46; // [rsp+78h] [rbp-D0h]
  __int64 v47; // [rsp+80h] [rbp-C8h]
  _QWORD *v48; // [rsp+88h] [rbp-C0h]
  __int64 v49; // [rsp+90h] [rbp-B8h]
  __int64 v50; // [rsp+98h] [rbp-B0h]
  __int64 v51; // [rsp+A0h] [rbp-A8h]
  __int64 v52[19]; // [rsp+B0h] [rbp-98h] BYREF
  char v54; // [rsp+160h] [rbp+18h] BYREF
  int v55; // [rsp+168h] [rbp+20h]

  v45 = *(_QWORD *)(a1 + 360);
  v49 = v45;
  v47 = a2[5];
  v3 = v47;
  v44 = 0LL;
  v54 = 0;
  v46 = *(_QWORD *)(v47 + 88);
  v50 = v46;
  if ( *(_WORD *)(v47 + 172) == 1 )
    return 0LL;
  v43 = &v42;
  v42 = &v42;
  memset(v52, 0, 0x58uLL);
  v5 = *(_QWORD **)(v47 + 40);
  while ( v5 != (_QWORD *)(v3 + 40) )
  {
    v6 = 0;
    v7 = v5 - 6;
    v5 = (_QWORD *)*v5;
    if ( v7 != a2 )
    {
      v8 = *((_DWORD *)v7 + 1);
      if ( (v8 & 2) == 0 )
      {
        if ( (v8 & 1) != 0 )
          goto LABEL_16;
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 96) + 8LL));
        for ( i = (_QWORD *)v7[18]; i != v7 + 18; i = (_QWORD *)*i )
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
    v10 = v7 + 6;
    v11 = v7[6];
    v12 = (_QWORD *)v7[7];
    if ( *(_QWORD **)(v11 + 8) != v7 + 6 || (_QWORD *)*v12 != v10 )
      __fastfail(3u);
    *v12 = v11;
    *(_QWORD *)(v11 + 8) = v12;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 96) + 8LL));
    v13 = v43;
    if ( *v43 != &v42 )
      __fastfail(3u);
    *v10 = &v42;
    v7[7] = v13;
    *v13 = v10;
    v43 = (_QWORD **)(v7 + 6);
  }
  LODWORD(v40) = 0;
  v14 = NtfsLookupInFileRecord(a1, v3, (_DWORD *)(v3 + 8), 48, 0LL, 0LL, 0, 0LL, v40, (__int64)v52);
  while ( v14 )
  {
    v17 = v52[0] + *(unsigned __int16 *)(v52[0] + 20);
    v51 = v17;
    v18 = *(_DWORD *)v17;
    v55 = v18;
    if ( v18 == *(_DWORD *)(v3 + 8) )
      break;
    v19 = *(_BYTE *)(v17 + 65) & 3;
    if ( v19 != 2 && (v19 == 0 || (*(_BYTE *)(v3 + 4) & 0x20) == 0) )
    {
      v20 = 0;
      v21 = v42;
      while ( v21 != &v42 )
      {
        v48 = v21 - 6;
        v21 = (_QWORD *)*v21;
        v22 = v48[26];
        if ( *(_DWORD *)v22 == v18 )
        {
          v23 = *(_BYTE *)(v22 + 64);
          if ( v23 == *(_BYTE *)(v17 + 64) )
          {
            if ( !memcmp((const void *)(v22 + 66), (const void *)(v17 + 66), 2LL * v23) )
            {
              v24 = v48 + 6;
              v25 = v48[6];
              v26 = (_QWORD *)v48[7];
              if ( *(_QWORD **)(v25 + 8) != v48 + 6 || (_QWORD *)*v26 != v24 )
                __fastfail(3u);
              *v26 = v25;
              *(_QWORD *)(v25 + 8) = v26;
              ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 96) + 8LL));
              v27 = *(_QWORD **)(v3 + 48);
              if ( *v27 != v3 + 40 )
                __fastfail(3u);
              *v24 = v3 + 40;
              v24[1] = v27;
              *v27 = v24;
              *(_QWORD *)(v3 + 48) = v24;
              ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 96) + 8LL));
              goto LABEL_60;
            }
            v18 = v55;
          }
        }
      }
      if ( (*(_BYTE *)(v17 + 65) & 3) != 0 )
        v20 = (*(_BYTE *)(a2[26] + 65LL) & 3) != 0;
      if ( !v20 )
      {
        v28 = *(_DWORD *)(v3 + 8);
        if ( v28 == 5 || (v29 = *(_QWORD *)(v3 + 288), *(_DWORD *)(v29 + 88) == v28) )
          v29 = *(_QWORD *)(*(_QWORD *)(v3 + 88) + 6368LL);
        v30 = TxfCreateAndAcquireFcb(
                a1,
                (volatile signed __int32 *)v29,
                *(_QWORD *)v17,
                1,
                *(_DWORD *)v17 != *(_DWORD *)(*(_QWORD *)(a2[3] + 168LL) + 8LL),
                &v54);
        v44 = v30;
        v31 = *(_DWORD *)(v30 + 8);
        if ( v31 != 5 )
        {
          v15 = *(_QWORD *)(v30 + 288);
          if ( *(_DWORD *)(v15 + 88) != v31 )
          {
            v32 = *(_QWORD *)(v30 + 304);
            if ( !v32 || (v15 = v45, *(_QWORD *)(v32 + 24) != v45) && !TxfSearchNoRenameList(v45, v32) )
            {
              if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v46 + 2232)) )
              {
                *(_DWORD *)(a1 + 8) |= 0x100u;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 2627800LL);
                NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2627800LL);
              }
              TxfPrepareFileForTxfLogging(a1, *(struct _ERESOURCE **)(a1 + 360), v30, 0LL, 0LL, 0, 1, 0);
            }
          }
        }
        v33 = 0;
        v34 = v54;
        if ( v54 )
        {
          NtfsReleaseFcb(a1, v30, v16);
          v34 = 0;
          v54 = 0;
        }
        goto LABEL_66;
      }
    }
LABEL_60:
    if ( v52[5] )
    {
      LODWORD(Size) = 0;
      v14 = NtfsLookupExternalAttribute(a1, v3, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v52);
    }
    else
    {
      LODWORD(v41) = 0;
      v14 = NtfsLookupInFileRecord(a1, v3, 0LL, 48, 0LL, 0LL, 0, 0LL, v41, (__int64)v52);
    }
  }
  v33 = -1072103370;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190036, 2627889LL);
  v30 = v44;
  v34 = v54;
LABEL_66:
  if ( v34 )
    NtfsReleaseFcb(a1, v30, v16);
  while ( 1 )
  {
    v35 = v42;
    if ( v42 == &v42 )
      break;
    v36 = *v42;
    v37 = (_QWORD *)v42[1];
    if ( *(_QWORD **)(*v42 + 8LL) != v42 || (_QWORD *)*v37 != v42 )
      __fastfail(3u);
    *v37 = v36;
    *(_QWORD *)(v36 + 8) = v37;
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 96) + 8LL));
    v38 = *(_QWORD **)(v3 + 48);
    if ( *v38 != v3 + 40 )
      __fastfail(3u);
    *v35 = v3 + 40;
    v35[1] = v38;
    *v38 = v35;
    *(_QWORD *)(v3 + 48) = v35;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 96) + 8LL));
  }
  NtfsCleanupAttributeContext(v15, v52);
  return v33;
}
