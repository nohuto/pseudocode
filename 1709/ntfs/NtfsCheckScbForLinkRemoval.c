/*
 * XREFs of NtfsCheckScbForLinkRemoval @ 0x1C015C534
 * Callers:
 *     NtfsProcessTreeForRename @ 0x1C015C4D0 (NtfsProcessTreeForRename.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetNextScb @ 0x1C00ABF94 (NtfsGetNextScb.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C012669C (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfActOnFile @ 0x1C0164EA4 (TxfActOnFile.c)
 *     TxfCheckIfIsoNamesForOtherTransaction @ 0x1C01FF040 (TxfCheckIfIsoNamesForOtherTransaction.c)
 */

__int64 __fastcall NtfsCheckScbForLinkRemoval(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 *a4,
        _DWORD *a5,
        CLFS_LSN *plsn2)
{
  int v6; // esi
  CLFS_LSN *v7; // r12
  _DWORD *v9; // r14
  __int64 v10; // rbp
  unsigned int v11; // edi
  __int64 v12; // r15
  __int64 v13; // rax
  __int64 v14; // rbx
  char v15; // al
  _QWORD *NextScb; // rax
  __int64 v17; // rsi
  int v19; // eax
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  int v23; // eax
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rdx
  char v27; // al
  __int64 v28; // rsi
  __int64 v29; // rax
  __int64 v30; // rcx
  unsigned int v31; // eax
  void *v32; // rcx
  __int64 v33; // r8
  _DWORD *v34; // rax
  __int64 v35; // rcx
  CLFS_LSN plsn1; // [rsp+40h] [rbp-48h] BYREF
  __int64 v37; // [rsp+98h] [rbp+10h]

  v37 = a2;
  v6 = 0;
  v7 = plsn2;
  v9 = a5;
  v10 = a1;
  v11 = 0;
  *a4 = 0LL;
  v12 = 0LL;
  plsn2->ullOffset = CLFS_LSN_NULL_EXT;
  v13 = *(_QWORD *)(a2 + 512);
  *a5 = 0;
  if ( v13 )
    v12 = *(_QWORD *)(*(_QWORD *)(v13 + 64) + 24LL);
  v14 = a2;
  v15 = v12 == 0;
  while ( 1 )
  {
    while ( 1 )
    {
      NextScb = NtfsGetNextScb(a1, v14, (unsigned __int16 *)a2, v15);
      v14 = (__int64)NextScb;
      if ( !NextScb )
        return v11;
      if ( *((_DWORD *)NextScb + 48) )
      {
        v19 = *((_DWORD *)NextScb + 60);
        if ( v19 == 128 && *(_WORD *)v14 == 1797
          || v19 == 160
          && *(_WORD *)(v14 + 248) == 8
          && **(_QWORD **)(v14 + 256) == *(_QWORD *)L"$I30"
          && (unsigned __int16)(*(_WORD *)v14 - 1795) <= 1u )
        {
          if ( FsRtlCurrentBatchOplock((POPLOCK)(v14 + 88)) )
          {
            v6 = 0;
LABEL_36:
            ++*v9;
            if ( !*a4 )
            {
              v27 = NtfsStatusDebugFlags;
              *a4 = v14;
              if ( v27 )
                NtfsStatusTraceAndDebugInternal(0LL, 259LL, 997378LL);
              v11 = 259;
            }
            goto LABEL_6;
          }
          v6 = 0;
          if ( FsRtlCurrentOplockH((POPLOCK)(v14 + 88)) )
            goto LABEL_36;
        }
        if ( !a3
          || (v20 = *(_QWORD *)(v14 + 168), *(_DWORD *)(v20 + 260))
          || (a1 = *(_QWORD *)(v20 + 304)) != 0 && *(_WORD *)(a1 + 144) )
        {
          if ( v12 )
          {
            v11 = -1073741790;
            if ( !(_BYTE)NtfsStatusDebugFlags )
              return v11;
            v33 = 997396LL;
            goto LABEL_60;
          }
          NtfsAcquireExclusiveScbEx((_QWORD *)v10, v14, 0);
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v14 + 168) + 96LL) + 8LL));
          v21 = *(_QWORD *)(v14 + 464);
          if ( v21 != v14 + 464 )
          {
            v22 = v21 - 40;
            if ( v22 )
            {
              do
              {
                v23 = *(_DWORD *)(v22 + 4);
                if ( (v23 & 0x8000) == 0
                  && ((v23 & 8) != 0 || (v24 = *(_QWORD *)(v22 + 72)) != 0 && (*(_DWORD *)(v24 + 4) & 2) != 0) )
                {
                  ++v6;
                }
                v25 = *(_QWORD *)(v22 + 40);
                if ( v14 + 464 == v25 )
                  break;
                v22 = v25 - 40;
              }
              while ( v22 );
              v7 = plsn2;
            }
          }
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v14 + 168) + 96LL) + 8LL));
          v26 = *(_QWORD *)(v14 + 168);
          if ( v6 != *(_DWORD *)(v14 + 192) )
          {
            NtfsReleaseFcb(v10, v26);
            v11 = -1073741790;
            if ( !(_BYTE)NtfsStatusDebugFlags )
              return v11;
            v33 = 997500LL;
LABEL_60:
            NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v33);
            return v11;
          }
          NtfsReleaseFcb(v10, v26);
          v6 = 0;
        }
      }
LABEL_6:
      a2 = v37;
      if ( v11 != 259 )
        break;
      v7->ullOffset = CLFS_LSN_NULL_EXT;
      v15 = v12 == 0;
    }
    v17 = *(_QWORD *)(v14 + 512);
    v15 = v12 == 0;
    if ( !v17 )
      goto LABEL_8;
    v28 = *(_QWORD *)(v17 + 64);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v28 + 136), 1u);
    if ( !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v14 + 272) + 16LL), 0LL) )
      break;
    v29 = *(_QWORD *)(v28 + 24);
    if ( v29 )
    {
      if ( v29 != v12 )
        break;
    }
    if ( *(_DWORD *)(*(_QWORD *)(v14 + 168) + 260LL)
      || *(_DWORD *)(v14 + 240) == 160 && (unsigned int)TxfCheckIfIsoNamesForOtherTransaction(*(_QWORD *)(v14 + 512)) )
    {
      break;
    }
    if ( !ClfsLsnInvalid((const CLFS_LSN *)(v28 + 120)) )
    {
      if ( (*(_DWORD *)(v10 + 396) & 0x200000) == 0 )
      {
        if ( ClfsLsnGreater((const CLFS_LSN *)(v28 + 120), v7) )
          *v7 = *(CLFS_LSN *)(v28 + 120);
        goto LABEL_55;
      }
      ExAcquireFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(v28 + 40) + 8912LL));
      v30 = *(_QWORD *)(v28 + 40);
      plsn1 = *(CLFS_LSN *)(v30 + 8920);
      ExReleaseFastMutex(*(PFAST_MUTEX *)(v30 + 8912));
      ExReleaseResourceLite(*(PERESOURCE *)(v28 + 136));
      v31 = TxfActOnFile(v10, 0, &plsn1, *(_QWORD *)(v28 + 40));
      v11 = v31;
      if ( v31 )
      {
        if ( v31 == -30 )
        {
          v34 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(v10 + 104), 0LL, 5, 0, 1);
          v34[4] |= 0x200u;
          *(_DWORD *)(*(_QWORD *)(v10 + 104) + 396LL) |= 0x20u;
          v35 = *(_QWORD *)(v28 + 40);
          *((_QWORD *)v34 + 4) = v35;
          _InterlockedAdd((volatile signed __int32 *)(v35 + 64), 1u);
          _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)v34 + 4) + 48LL), 1u);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225688LL, 997595LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v10, 3221225688LL, 997596LL);
          ExRaiseStatus(-1073741608);
        }
        return v11;
      }
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v28 + 136), 1u);
    }
    v32 = *(void **)(v28 + 152);
    if ( v32 )
    {
      ExFreePoolWithTag(v32, 0);
      *(_QWORD *)(v28 + 152) = 0LL;
    }
LABEL_55:
    ExReleaseResourceLite(*(PERESOURCE *)(v28 + 136));
    a2 = v37;
    v15 = v12 == 0;
    v9 = a5;
LABEL_8:
    v6 = 0;
  }
  v11 = -1072103369;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3222863927LL, 997553LL);
  ExReleaseResourceLite(*(PERESOURCE *)(v28 + 136));
  return v11;
}
