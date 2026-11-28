/*
 * XREFs of NtfsCheckScbForLinkRemoval @ 0x1C00EF4CC
 * Callers:
 *     NtfsProcessTreeForRename @ 0x1C00EF470 (NtfsProcessTreeForRename.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetNextScb @ 0x1C00F1B7C (NtfsGetNextScb.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C0121B0C (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfActOnFile @ 0x1C01346A4 (TxfActOnFile.c)
 *     TxfCheckIfIsoNamesForOtherTransaction @ 0x1C01D0894 (TxfCheckIfIsoNamesForOtherTransaction.c)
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
  __int64 *v7; // r13
  _DWORD *v8; // r14
  __int64 v9; // rbp
  unsigned int v10; // edi
  __int64 v11; // r15
  __int64 v12; // rax
  __int64 v13; // rbx
  __int64 NextScb; // rax
  int v16; // eax
  char v17; // al
  __int64 v18; // rax
  int v19; // esi
  _QWORD *v20; // r8
  __int64 v21; // rcx
  int v22; // edx
  __int64 v23; // rax
  _QWORD *v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rsi
  __int64 v27; // rsi
  __int64 v28; // rax
  __int64 v29; // rcx
  unsigned int v30; // eax
  void *v31; // rcx
  int v32; // r8d
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // [rsp+88h] [rbp+10h]

  v35 = a2;
  v6 = plsn2;
  v7 = a4;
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
        LOBYTE(a4) = v11 == 0;
        NextScb = NtfsGetNextScb(a1, v13, a2, a4);
        v13 = NextScb;
        if ( !NextScb )
          return v10;
        if ( *(_DWORD *)(NextScb + 192) )
        {
          v16 = *(_DWORD *)(NextScb + 240);
          if ( (v16 == 128 && *(_WORD *)v13 == 1797
             || v16 == 160
             && *(_WORD *)(v13 + 248) == 8
             && **(_QWORD **)(v13 + 256) == *(_QWORD *)L"$I30"
             && (unsigned __int16)(*(_WORD *)v13 - 1795) <= 1u)
            && (FsRtlCurrentBatchOplock((POPLOCK)(v13 + 88)) || FsRtlCurrentOplockH((POPLOCK)(v13 + 88))) )
          {
            ++*v8;
            if ( !*v7 )
            {
              v17 = NtfsStatusDebugFlags;
              *v7 = v13;
              if ( v17 )
                NtfsStatusTraceAndDebugInternal(0LL, 259, 996376);
              v10 = 259;
            }
          }
          else if ( !a3
                 || (v18 = *(_QWORD *)(v13 + 168), *(_DWORD *)(v18 + 252))
                 || (a1 = *(_QWORD *)(v18 + 296)) != 0 && *(_WORD *)(a1 + 144) )
          {
            if ( v11 )
            {
              v10 = -1073741790;
              if ( !(_BYTE)NtfsStatusDebugFlags )
                return v10;
              v32 = 996394;
              goto LABEL_57;
            }
            v19 = 0;
            NtfsAcquireExclusiveScbEx(v9, v13, 0);
            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v13 + 168) + 96LL) + 8LL));
            v20 = (_QWORD *)(v13 + 464);
            if ( (_QWORD *)*v20 != v20 )
            {
              v21 = *v20 - 40LL;
              if ( *v20 != 40LL )
              {
                do
                {
                  v22 = *(_DWORD *)(v21 + 4);
                  if ( (v22 & 0x8000) == 0 )
                  {
                    v23 = *(_QWORD *)(v21 + 72);
                    if ( (v22 & 8) != 0 || v23 && (*(_DWORD *)(v23 + 4) & 2) != 0 )
                      ++v19;
                  }
                  v24 = *(_QWORD **)(v21 + 40);
                  if ( v20 == v24 )
                    break;
                  v21 = (__int64)(v24 - 5);
                }
                while ( v21 );
              }
            }
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v13 + 168) + 96LL) + 8LL));
            v25 = *(_QWORD *)(v13 + 168);
            if ( v19 != *(_DWORD *)(v13 + 192) )
            {
              NtfsReleaseFcb(v9, v25);
              v10 = -1073741790;
              if ( !(_BYTE)NtfsStatusDebugFlags )
                return v10;
              v32 = 996498;
LABEL_57:
              NtfsStatusTraceAndDebugInternal(0LL, -1073741790, v32);
              return v10;
            }
            NtfsReleaseFcb(v9, v25);
          }
        }
        a2 = v35;
        if ( v10 != 259 )
          break;
        v6->ullOffset = CLFS_LSN_NULL_EXT;
      }
      v26 = *(_QWORD *)(v13 + 512);
    }
    while ( !v26 );
    v27 = *(_QWORD *)(v26 + 64);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v27 + 136), 1u);
    if ( !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v13 + 272) + 16LL), 0LL) )
      break;
    v28 = *(_QWORD *)(v27 + 24);
    if ( v28 )
    {
      if ( v28 != v11 )
        break;
    }
    if ( *(_DWORD *)(*(_QWORD *)(v13 + 168) + 252LL)
      || *(_DWORD *)(v13 + 240) == 160 && (unsigned int)TxfCheckIfIsoNamesForOtherTransaction(*(_QWORD *)(v13 + 512)) )
    {
      break;
    }
    if ( ClfsLsnInvalid((const CLFS_LSN *)(v27 + 120)) )
      goto LABEL_48;
    if ( (*(_DWORD *)(v9 + 396) & 0x200000) != 0 )
    {
      ExAcquireFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(v27 + 40) + 8912LL));
      v29 = *(_QWORD *)(v27 + 40);
      plsn2 = *(CLFS_LSN **)(v29 + 8920);
      ExReleaseFastMutex(*(PFAST_MUTEX *)(v29 + 8912));
      ExReleaseResourceLite(*(PERESOURCE *)(v27 + 136));
      v30 = TxfActOnFile(v9, 0, (CLFS_LSN *)&plsn2, *(_QWORD *)(v27 + 40));
      v10 = v30;
      if ( v30 )
      {
        if ( v30 == -30 )
        {
          v33 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(v9 + 104), 0, 5, 0, 1);
          *(_DWORD *)(v33 + 16) |= 0x200u;
          *(_DWORD *)(*(_QWORD *)(v9 + 104) + 396LL) |= 0x20u;
          v34 = *(_QWORD *)(v27 + 40);
          *(_QWORD *)(v33 + 32) = v34;
          _InterlockedAdd((volatile signed __int32 *)(v34 + 64), 1u);
          _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v33 + 32) + 48LL), 1u);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741608, 996593);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v9, -1073741608, 996594);
          ExRaiseStatus(-1073741608);
        }
        return v10;
      }
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v27 + 136), 1u);
LABEL_48:
      v31 = *(void **)(v27 + 152);
      if ( v31 )
      {
        ExFreePoolWithTag(v31, 0);
        *(_QWORD *)(v27 + 152) = 0LL;
      }
      goto LABEL_50;
    }
    if ( ClfsLsnGreater((const CLFS_LSN *)(v27 + 120), v6) )
      *v6 = *(CLFS_LSN *)(v27 + 120);
LABEL_50:
    ExReleaseResourceLite(*(PERESOURCE *)(v27 + 136));
    a2 = v35;
    v8 = a5;
  }
  v10 = -1072103369;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1072103369, 996551);
  ExReleaseResourceLite(*(PERESOURCE *)(v27 + 136));
  return v10;
}
