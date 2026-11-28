/*
 * XREFs of NtfsCheckScbForLinkRemoval @ 0x1C015C5F4
 * Callers:
 *     NtfsProcessTreeForRename @ 0x1C015C590 (NtfsProcessTreeForRename.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetNextScb @ 0x1C00EEEB4 (NtfsGetNextScb.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C013D2C4 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfActOnFile @ 0x1C014CEC4 (TxfActOnFile.c)
 *     TxfCheckIfIsoNamesForOtherTransaction @ 0x1C01F0208 (TxfCheckIfIsoNamesForOtherTransaction.c)
 */

__int64 __fastcall NtfsCheckScbForLinkRemoval(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 *a4,
        _DWORD *a5,
        CLFS_LSN *plsn2)
{
  CLFS_LSN *v6; // r12
  _DWORD *v8; // r14
  __int64 v9; // rbp
  unsigned int v10; // edi
  __int64 v11; // r15
  __int64 v12; // rax
  __int64 v13; // rbx
  _QWORD *NextScb; // rax
  int v16; // eax
  char v17; // al
  __int64 v18; // rax
  int v19; // esi
  __int64 v20; // rcx
  bool i; // zf
  int v22; // edx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rdx
  __int64 v27; // rsi
  __int64 v28; // rsi
  __int64 v29; // rax
  __int64 v30; // rcx
  unsigned int v31; // eax
  void *v32; // rcx
  __int64 v33; // r8
  _DWORD *v34; // rax
  __int64 v35; // rcx
  __int64 v36; // [rsp+88h] [rbp+10h]

  v36 = a2;
  v6 = plsn2;
  v8 = a5;
  v9 = a1;
  v10 = 0;
  *a4 = 0LL;
  v11 = 0LL;
  v6->ullOffset = CLFS_LSN_NULL_EXT;
  v12 = *(_QWORD *)(a2 + 512);
  *a5 = 0;
  if ( v12 )
    v11 = *(_QWORD *)(*(_QWORD *)(v12 + 64) + 24LL);
  v13 = a2;
  while ( 1 )
  {
    do
    {
      while ( 1 )
      {
        NextScb = NtfsGetNextScb(a1, v13, (unsigned __int16 *)a2, v11 == 0);
        v13 = (__int64)NextScb;
        if ( !NextScb )
          return v10;
        if ( *((_DWORD *)NextScb + 48) )
        {
          v16 = *((_DWORD *)NextScb + 60);
          if ( (v16 == 128 && *(_WORD *)v13 == 1797
             || v16 == 160
             && *(_WORD *)(v13 + 248) == 8
             && **(_QWORD **)(v13 + 256) == *(_QWORD *)L"$I30"
             && (unsigned __int16)(*(_WORD *)v13 - 1795) <= 1u)
            && (FsRtlCurrentBatchOplock((POPLOCK)(v13 + 88)) || FsRtlCurrentOplockH((POPLOCK)(v13 + 88))) )
          {
            ++*v8;
            if ( !*a4 )
            {
              v17 = NtfsStatusDebugFlags;
              *a4 = v13;
              if ( v17 )
                NtfsStatusTraceAndDebugInternal(0LL, 0x103u, 996984LL);
              v10 = 259;
            }
          }
          else if ( !a3
                 || (v18 = *(_QWORD *)(v13 + 168), *(_DWORD *)(v18 + 260))
                 || (a1 = *(_QWORD *)(v18 + 304)) != 0 && *(_WORD *)(a1 + 144) )
          {
            if ( v11 )
            {
              v10 = -1073741790;
              if ( !NtfsStatusDebugFlags )
                return v10;
              v33 = 997002LL;
              goto LABEL_57;
            }
            v19 = 0;
            NtfsAcquireExclusiveScbEx(v9, v13, 0);
            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v13 + 168) + 96LL) + 8LL));
            v20 = *(_QWORD *)(v13 + 464);
            for ( i = v20 == v13 + 464; !i; i = v13 + 464 == v20 )
            {
              v24 = v20 - 40;
              if ( !v24 )
                break;
              v22 = *(_DWORD *)(v24 + 4);
              if ( (v22 & 0x8000) == 0 )
              {
                v23 = *(_QWORD *)(v24 + 72);
                if ( (v22 & 8) != 0 || v23 && (*(_DWORD *)(v23 + 4) & 2) != 0 )
                  ++v19;
              }
              v20 = *(_QWORD *)(v24 + 40);
            }
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v13 + 168) + 96LL) + 8LL));
            v26 = *(_QWORD *)(v13 + 168);
            if ( v19 != *(_DWORD *)(v13 + 192) )
            {
              NtfsReleaseFcb(v9, v26, v25);
              v10 = -1073741790;
              if ( !NtfsStatusDebugFlags )
                return v10;
              v33 = 997106LL;
LABEL_57:
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v33);
              return v10;
            }
            NtfsReleaseFcb(v9, v26, v25);
          }
        }
        a2 = v36;
        if ( v10 != 259 )
          break;
        v6->ullOffset = CLFS_LSN_NULL_EXT;
      }
      v27 = *(_QWORD *)(v13 + 512);
    }
    while ( !v27 );
    v28 = *(_QWORD *)(v27 + 64);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v28 + 136), 1u);
    if ( !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v13 + 272) + 16LL), 0LL) )
      break;
    v29 = *(_QWORD *)(v28 + 24);
    if ( v29 )
    {
      if ( v29 != v11 )
        break;
    }
    if ( *(_DWORD *)(*(_QWORD *)(v13 + 168) + 260LL)
      || *(_DWORD *)(v13 + 240) == 160 && (unsigned int)TxfCheckIfIsoNamesForOtherTransaction(*(_QWORD *)(v13 + 512)) )
    {
      break;
    }
    if ( ClfsLsnInvalid((const CLFS_LSN *)(v28 + 120)) )
      goto LABEL_48;
    if ( (*(_DWORD *)(v9 + 396) & 0x200000) != 0 )
    {
      ExAcquireFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(v28 + 40) + 8912LL));
      v30 = *(_QWORD *)(v28 + 40);
      plsn2 = *(CLFS_LSN **)(v30 + 8920);
      ExReleaseFastMutex(*(PFAST_MUTEX *)(v30 + 8912));
      ExReleaseResourceLite(*(PERESOURCE *)(v28 + 136));
      v31 = TxfActOnFile(v9, (PERESOURCE *)v28, 1u, 0, 0, (CLFS_LSN *)&plsn2, *(_QWORD *)(v28 + 40));
      v10 = v31;
      if ( v31 )
      {
        if ( v31 == -30 )
        {
          v34 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(v9 + 104), 0LL, 5, 0, 1);
          v34[4] |= 0x200u;
          *(_DWORD *)(*(_QWORD *)(v9 + 104) + 396LL) |= 0x20u;
          v35 = *(_QWORD *)(v28 + 40);
          *((_QWORD *)v34 + 4) = v35;
          _InterlockedAdd((volatile signed __int32 *)(v35 + 64), 1u);
          _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)v34 + 4) + 48LL), 1u);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC00000D8, 997201LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v9, 0xC00000D8, 997202LL);
          ExRaiseStatus(-1073741608);
        }
        return v10;
      }
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v28 + 136), 1u);
LABEL_48:
      v32 = *(void **)(v28 + 152);
      if ( v32 )
      {
        ExFreePoolWithTag(v32, 0);
        *(_QWORD *)(v28 + 152) = 0LL;
      }
      goto LABEL_50;
    }
    if ( ClfsLsnGreater((const CLFS_LSN *)(v28 + 120), v6) )
      *v6 = *(CLFS_LSN *)(v28 + 120);
LABEL_50:
    ExReleaseResourceLite(*(PERESOURCE *)(v28 + 136));
    a2 = v36;
    v8 = a5;
  }
  v10 = -1072103369;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190037, 997159LL);
  ExReleaseResourceLite(*(PERESOURCE *)(v28 + 136));
  return v10;
}
