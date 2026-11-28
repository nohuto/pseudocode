/*
 * XREFs of TxfSetupTransactionContextFromCcb @ 0x1C00CBA00
 * Callers:
 *     NtfsCommonWrite @ 0x1C0006D80 (NtfsCommonWrite.c)
 *     NtfsDetermineTransactionType @ 0x1C0040014 (NtfsDetermineTransactionType.c)
 *     NtfsSetReparsePointInternal @ 0x1C0040364 (NtfsSetReparsePointInternal.c)
 *     NtfsZeroRangeInStream @ 0x1C008F13C (NtfsZeroRangeInStream.c)
 *     NtfsCommonSetInformation @ 0x1C00A75A0 (NtfsCommonSetInformation.c)
 *     NtfsCommonQueryInformation @ 0x1C00CABF0 (NtfsCommonQueryInformation.c)
 *     NtfsQueryDirectory @ 0x1C00CDEC0 (NtfsQueryDirectory.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00D7560 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsGetReparsePoint @ 0x1C00D9B48 (NtfsGetReparsePoint.c)
 *     NtfsCommonCleanup @ 0x1C00E4A10 (NtfsCommonCleanup.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C0102E88 (NtfsCommonSetSecurityInfo.c)
 *     NtfsQueryViewIndex @ 0x1C01160A0 (NtfsQueryViewIndex.c)
 *     NtfsDeleteReparsePoint @ 0x1C01B3280 (NtfsDeleteReparsePoint.c)
 *     TxfFsctlGetTransactedVersion @ 0x1C01CCF1C (TxfFsctlGetTransactedVersion.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfDereferenceTransaction @ 0x1C01284D0 (TxfDereferenceTransaction.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C0128690 (TxfTransMgrSearchAddTrans.c)
 *     TxfSavepointProcessing @ 0x1C013D704 (TxfSavepointProcessing.c)
 *     TxfReferenceTxfVscbForDefaultReader @ 0x1C0145E3C (TxfReferenceTxfVscbForDefaultReader.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x1C01DA1E8 (TxfPostTransactionRelatedWorkItem.c)
 */

__int64 __fastcall TxfSetupTransactionContextFromCcb(__int64 a1, __int64 a2, int a3, char a4, __int64 a5)
{
  __int64 v9; // rbx
  __int64 v10; // rsi
  __int64 v11; // r13
  unsigned int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v16; // rax
  __int64 v17; // r8
  __int64 v18; // rcx
  unsigned int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // r10
  bool v22; // zf
  __int64 v23; // rcx
  __int64 v24; // rax
  unsigned int v25; // eax
  __int64 v26; // rcx
  __int64 v27; // rax
  int v28; // r9d
  __int64 v29; // rax
  int v30; // ecx
  __int64 v31; // rdx
  unsigned int v32; // [rsp+88h] [rbp+10h]
  unsigned int v33; // [rsp+88h] [rbp+10h]

  v9 = *(_QWORD *)(a2 + 32);
  v10 = *(_QWORD *)(a2 + 24);
  v11 = *(_QWORD *)(v9 + 80);
  if ( (*(_DWORD *)(v9 + 8) & 2) != 0 || a1 && (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
    return 0LL;
  if ( v11 && *(_QWORD *)(v11 + 8) && (*(_DWORD *)(v11 + 4) & 2) != 0 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v10 + 512) + 64LL) + 136LL), 1u);
    ExAcquireFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(v9 + 80) + 40LL));
    v26 = *(_QWORD *)(v9 + 80);
    v27 = *(_QWORD *)(v26 + 8);
    if ( v27 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v27 + 4));
      ++*(_DWORD *)(*(_QWORD *)(v9 + 80) + 36LL);
      ExReleaseFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(v9 + 80) + 40LL));
      goto LABEL_47;
    }
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v26 + 40));
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v10 + 512) + 64LL) + 136LL));
  }
  v12 = *(_DWORD *)(v9 + 4) & 0x80000000;
  if ( *(int *)(v9 + 4) >= 0 && ((v13 = *(_QWORD *)(v9 + 80)) == 0 || !*(_QWORD *)(v13 + 56))
    || *(_DWORD *)(v10 + 240) == 160 && v12 )
  {
    if ( !a3 || v12 )
    {
      v14 = *(_QWORD *)(v10 + 512);
      if ( !v14 )
        return 0LL;
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v14 + 64) + 136LL), 1u);
      TxfReferenceTxfVscbForDefaultReader(*(_QWORD *)(v10 + 512), a2, v9);
LABEL_47:
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v10 + 512) + 64LL) + 136LL));
      return 0LL;
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 3212521);
    return 3221225506LL;
  }
  v16 = *(_QWORD *)(v9 + 80);
  if ( !v16 || (v17 = *(_QWORD *)(v16 + 56)) == 0 || (v18 = *(_QWORD *)(*(_QWORD *)(v10 + 168) + 280LL)) == 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 3212588);
      return 3221225506LL;
    }
    return 3221225506LL;
  }
  v19 = TxfTransMgrSearchAddTrans(v18, 0LL, v17, (a4 != 0 ? 4 : 0) | 0x10u, a1, &a5);
  v20 = v19;
  v32 = v19;
  if ( v19 && !a1 )
  {
    if ( a5 )
    {
      LOBYTE(v20) = 1;
      TxfDereferenceTransaction(&a5, v20);
      LODWORD(v20) = v32;
    }
    return (unsigned int)v20;
  }
  v21 = a5;
  if ( a5 && *(_QWORD *)(a5 + 304) != *(_QWORD *)(*(_QWORD *)(v9 + 80) + 64LL) && (*(_DWORD *)(v11 + 4) & 0x20) != 0 )
  {
    LOBYTE(v20) = 1;
    TxfDereferenceTransaction(&a5, v20);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1072103328, 3212649);
    return 3222863968LL;
  }
  if ( v19 == 29 )
  {
    TxfPostTransactionRelatedWorkItem(a1, 256, a5, 0, 1);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741608, 3212676);
    ExRaiseStatus(-1073741608);
  }
  if ( v19 == 30 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a5 + 24) + 80LL), 1u);
    if ( !a4 || (*(_DWORD *)(a5 + 436) & 1) == 0 )
    {
      LOBYTE(v28) = 1;
      TxfPostTransactionRelatedWorkItem(a1, 1024, a5, v28, 1);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741608, 3212710);
      ExRaiseStatus(-1073741608);
    }
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a5 + 24) + 80LL));
    v20 = v32;
    v21 = a5;
  }
  if ( a4 )
  {
    v22 = (_DWORD)v20 == 0;
    if ( (int)v20 < 0 )
      goto LABEL_25;
    if ( (*(_DWORD *)(v21 + 16) & 2) != 0 )
    {
      LOBYTE(v20) = 1;
      TxfDereferenceTransaction(&a5, v20);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1072103421, 3212740);
      goto LABEL_77;
    }
  }
  v22 = (_DWORD)v20 == 0;
  if ( (int)v20 >= 0 )
  {
    if ( (*(_DWORD *)(v11 + 4) & 0x20) != 0 && !*(_QWORD *)(v21 + 240) )
    {
      if ( !TmIsTransactionActive(*(PKTRANSACTION *)(v21 + 232)) )
      {
        ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a5 + 24) + 80LL), 1u);
        v29 = a5;
        v30 = *(_DWORD *)(a5 + 12) >> 1;
        if ( v30 )
        {
          *(_DWORD *)(a5 + 4) -= v30;
          *(_DWORD *)(v29 + 12) = 1;
        }
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v29 + 24) + 80LL));
        if ( !a4 )
        {
          LOBYTE(v31) = 1;
          TxfDereferenceTransaction(&a5, v31);
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, -1072103421, 3212760);
            LODWORD(v20) = -1072103421;
LABEL_83:
            if ( (*(_DWORD *)(a1 + 396) & 0x100) == 0 || (_DWORD)v20 == -1072037844 )
            {
              if ( (_DWORD)v20 != -1072103419 && (unsigned int)(v20 + 1072103422) > 1 && (_DWORD)v20 != -1072103327 )
                return (unsigned int)v20;
            }
            else
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, -1072103421, 3212781);
              LODWORD(v20) = -1072103421;
            }
            _InterlockedOr((volatile signed __int32 *)(v11 + 4), 0x80u);
            return (unsigned int)v20;
          }
LABEL_77:
          LODWORD(v20) = -1072103421;
          goto LABEL_83;
        }
      }
      v21 = a5;
      v20 = v32;
    }
    v22 = (_DWORD)v20 == 0;
  }
LABEL_25:
  if ( !v22 )
    goto LABEL_83;
  if ( a3
    && (*(_WORD *)(v9 + 104) & 0x116) == 0
    && !*(_BYTE *)(a2 + 75)
    && !*(_BYTE *)(a2 + 76)
    && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 168) + 296LL) + 24LL) != v21 )
  {
    LOBYTE(v20) = 1;
    TxfDereferenceTransaction(&a5, v20);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 3212836);
      return 3221225506LL;
    }
    return 3221225506LL;
  }
  v23 = *(_QWORD *)(v9 + 80);
  v24 = *(_QWORD *)(v23 + 8);
  if ( !*(_WORD *)(v24 + 304) || (*(_DWORD *)(v24 + 8) & 0x2000) == 0 || !*(_DWORD *)(v23 + 36) )
  {
    if ( a1 )
      *(_QWORD *)(a1 + 360) = v21;
    v25 = TxfSavepointProcessing(
            a1,
            v21,
            *(_QWORD *)(v10 + 168),
            v10,
            *(_QWORD *)(v9 + 72),
            a2,
            0,
            *(_DWORD *)(*(_QWORD *)(v9 + 80) + 36LL) == 0,
            a3);
    v20 = v25;
    v33 = v25;
    if ( a1 )
      *(_QWORD *)(a1 + 360) = 0LL;
    if ( v25 )
    {
      LOBYTE(v20) = 1;
      TxfDereferenceTransaction(&a5, v20);
      return v33;
    }
    *(_QWORD *)(a1 + 360) = a5;
    return (unsigned int)v20;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1072103389, 3212849);
  LOBYTE(v20) = 1;
  TxfDereferenceTransaction(&a5, v20);
  return 3222863907LL;
}
