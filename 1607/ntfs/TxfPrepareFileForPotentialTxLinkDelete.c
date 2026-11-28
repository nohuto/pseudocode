/*
 * XREFs of TxfPrepareFileForPotentialTxLinkDelete @ 0x1C01CFA78
 * Callers:
 *     TxfOpenFileProcessing @ 0x1C00C03D0 (TxfOpenFileProcessing.c)
 *     NtfsSetDispositionInfo @ 0x1C00D7748 (NtfsSetDispositionInfo.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00F110C (NtfsRemoveSupersededTarget.c)
 *     NtfsSetRenameInfo @ 0x1C00F36A8 (NtfsSetRenameInfo.c)
 *     NtfsSetLinkInfo @ 0x1C0103570 (NtfsSetLinkInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsExceptionFilter @ 0x1C0020958 (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C0027630 (memcmp.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsLookupExternalAttribute @ 0x1C00A1980 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     TxfCreateAndAcquireFcb @ 0x1C01C9578 (TxfCreateAndAcquireFcb.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01D0180 (TxfPrepareFileForTxfLogging.c)
 *     TxfSearchNoRenameList @ 0x1C01D21B4 (TxfSearchNoRenameList.c)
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
  __int64 v16; // r12
  int v17; // edx
  char v18; // al
  bool v19; // si
  _QWORD *v20; // r13
  __int64 v21; // rcx
  unsigned __int8 v22; // al
  _QWORD *v23; // rsi
  __int64 v24; // rcx
  _QWORD *v25; // rax
  _QWORD *v26; // rcx
  int v27; // eax
  __int64 v28; // rdx
  _DWORD *v29; // r13
  int v30; // eax
  __int64 v31; // rdx
  unsigned int v32; // esi
  char v33; // al
  _QWORD *v34; // rbx
  __int64 v35; // rcx
  _QWORD *v36; // rax
  _QWORD *v37; // rcx
  size_t Size; // [rsp+38h] [rbp-110h]
  size_t v39; // [rsp+40h] [rbp-108h]
  size_t v40; // [rsp+40h] [rbp-108h]
  _QWORD *v41; // [rsp+58h] [rbp-F0h] BYREF
  _QWORD **v42; // [rsp+60h] [rbp-E8h]
  _DWORD *v43; // [rsp+68h] [rbp-E0h]
  __int64 v44; // [rsp+70h] [rbp-D8h]
  struct _ERESOURCE *v45; // [rsp+78h] [rbp-D0h]
  __int64 v46; // [rsp+80h] [rbp-C8h]
  _QWORD *v47; // [rsp+88h] [rbp-C0h]
  __int64 v48; // [rsp+90h] [rbp-B8h]
  struct _ERESOURCE *v49; // [rsp+98h] [rbp-B0h]
  __int64 v50; // [rsp+A0h] [rbp-A8h]
  __int64 v51[19]; // [rsp+B0h] [rbp-98h] BYREF
  __int64 v53; // [rsp+160h] [rbp+18h] BYREF
  int v54; // [rsp+168h] [rbp+20h]

  v44 = *(_QWORD *)(a1 + 360);
  v48 = v44;
  v46 = a2[5];
  v3 = v46;
  v43 = 0LL;
  LOBYTE(v53) = 0;
  v45 = *(struct _ERESOURCE **)(v46 + 88);
  v49 = v45;
  if ( *(_WORD *)(v46 + 172) == 1 )
    return 0LL;
  v42 = &v41;
  v41 = &v41;
  memset(v51, 0, 0x58uLL);
  v5 = *(_QWORD **)(v46 + 40);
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
    v13 = v42;
    if ( *v42 != &v41 )
      __fastfail(3u);
    *v10 = &v41;
    v7[7] = v13;
    *v13 = v10;
    v42 = (_QWORD **)(v7 + 6);
  }
  LODWORD(v39) = 0;
  v14 = NtfsLookupInFileRecord(a1, v3, (_DWORD *)(v3 + 8), 0x30u, 0LL, 0LL, 0, 0LL, v39, (__int64)v51);
  while ( v14 )
  {
    v16 = v51[0] + *(unsigned __int16 *)(v51[0] + 20);
    v50 = v16;
    v17 = *(_DWORD *)v16;
    v54 = v17;
    if ( v17 == *(_DWORD *)(v3 + 8) )
      break;
    v18 = *(_BYTE *)(v16 + 65) & 3;
    if ( v18 != 2 && (v18 == 0 || (*(_BYTE *)(v3 + 4) & 0x20) == 0) )
    {
      v19 = 0;
      v20 = v41;
      while ( v20 != &v41 )
      {
        v47 = v20 - 6;
        v20 = (_QWORD *)*v20;
        v21 = v47[26];
        if ( *(_DWORD *)v21 == v17 )
        {
          v22 = *(_BYTE *)(v21 + 64);
          if ( v22 == *(_BYTE *)(v16 + 64) )
          {
            if ( !memcmp((const void *)(v21 + 66), (const void *)(v16 + 66), 2LL * v22) )
            {
              v23 = v47 + 6;
              v24 = v47[6];
              v25 = (_QWORD *)v47[7];
              if ( *(_QWORD **)(v24 + 8) != v47 + 6 || (_QWORD *)*v25 != v23 )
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
            v17 = v54;
          }
        }
      }
      if ( (*(_BYTE *)(v16 + 65) & 3) != 0 )
        v19 = (*(_BYTE *)(a2[26] + 65LL) & 3) != 0;
      if ( !v19 )
      {
        v27 = *(_DWORD *)(v3 + 8);
        if ( v27 == 5 || (v28 = *(_QWORD *)(v3 + 280), *(_DWORD *)(v28 + 88) == v27) )
          v28 = *(_QWORD *)(*(_QWORD *)(v3 + 88) + 6320LL);
        v29 = TxfCreateAndAcquireFcb(a1, (volatile signed __int32 *)v28, *(_QWORD *)v16, 1, &v53);
        v43 = v29;
        v30 = v29[2];
        if ( v30 != 5 )
        {
          v15 = *((_QWORD *)v29 + 35);
          if ( *(_DWORD *)(v15 + 88) != v30 )
          {
            v31 = *((_QWORD *)v29 + 37);
            if ( !v31 || (v15 = v44, *(_QWORD *)(v31 + 24) != v44) && !(unsigned __int8)TxfSearchNoRenameList(v44) )
            {
              if ( !ExIsResourceAcquiredExclusiveLite(v45 + 21) )
              {
                *(_DWORD *)(a1 + 8) |= 0x100u;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 2627810LL);
                NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2627810LL);
              }
              TxfPrepareFileForTxfLogging(a1, 0LL, 0, 1, 0);
            }
          }
        }
        v32 = 0;
        v33 = v53;
        if ( (_BYTE)v53 )
        {
          NtfsReleaseFcb(a1, (__int64)v29);
          v33 = 0;
          LOBYTE(v53) = 0;
        }
        goto LABEL_66;
      }
    }
LABEL_60:
    if ( v51[5] )
    {
      LODWORD(Size) = 0;
      v14 = NtfsLookupExternalAttribute(a1, v3, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v51);
    }
    else
    {
      LODWORD(v40) = 0;
      v14 = NtfsLookupInFileRecord(a1, v3, 0LL, 0x30u, 0LL, 0LL, 0, 0LL, v40, (__int64)v51);
    }
  }
  v32 = -1072103370;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190036, 2627899LL);
  v29 = v43;
  v33 = v53;
LABEL_66:
  if ( v33 )
    NtfsReleaseFcb(a1, (__int64)v29);
  while ( 1 )
  {
    v34 = v41;
    if ( v41 == &v41 )
      break;
    v35 = *v41;
    v36 = (_QWORD *)v41[1];
    if ( *(_QWORD **)(*v41 + 8LL) != v41 || (_QWORD *)*v36 != v41 )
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
  NtfsCleanupAttributeContext(v15, v51);
  return v32;
}
