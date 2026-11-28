/*
 * XREFs of NtfsAttachCorruptionSimple @ 0x1C018AEE8
 * Callers:
 *     NtfsSendUnusedClustersHint @ 0x1C0004870 (NtfsSendUnusedClustersHint.c)
 *     NtfsAbortTransaction @ 0x1C009069C (NtfsAbortTransaction.c)
 *     NtfsDeallocateRecord @ 0x1C009EBAC (NtfsDeallocateRecord.c)
 *     NtfsAllocateBitmapRun @ 0x1C00B0B20 (NtfsAllocateBitmapRun.c)
 *     NtfsAddCachedRun @ 0x1C00B10C0 (NtfsAddCachedRun.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00B4BA0 (NtfsUpdateFileNameInParent.c)
 *     NtfsAddIndexEntry @ 0x1C00BA5C0 (NtfsAddIndexEntry.c)
 *     NtfsAllocateMftRecord @ 0x1C00BCBA4 (NtfsAllocateMftRecord.c)
 *     NtfsAllocateRecord @ 0x1C00BCDCC (NtfsAllocateRecord.c)
 *     NtfsCreateLcb @ 0x1C00C2C10 (NtfsCreateLcb.c)
 *     ReadIndexBuffer @ 0x1C00D11B0 (ReadIndexBuffer.c)
 *     NtfsReadFileRecord @ 0x1C00D2D80 (NtfsReadFileRecord.c)
 *     NtfsWalkUpTree @ 0x1C00D4970 (NtfsWalkUpTree.c)
 *     NtfsRemoveLink @ 0x1C00F44B0 (NtfsRemoveLink.c)
 *     NtfsRestartChangeAttributeSize @ 0x1C00F5C14 (NtfsRestartChangeAttributeSize.c)
 *     NtfsInitializeQuotaFile @ 0x1C010E624 (NtfsInitializeQuotaFile.c)
 *     NtfsInitializeObjectIdFile @ 0x1C010E6B0 (NtfsInitializeObjectIdFile.c)
 *     NtfsInitializeReparseFile @ 0x1C010E744 (NtfsInitializeReparseFile.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01108F8 (NtfsInitializeFileInDirectory.c)
 *     InitializeRestartState @ 0x1C011729C (InitializeRestartState.c)
 *     AnalysisPass @ 0x1C0149464 (AnalysisPass.c)
 *     NtfsUpdateFileNameFlags @ 0x1C0184E3C (NtfsUpdateFileNameFlags.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C018CB34 (NtfsAttachRepairInfo_IndexOffset.c)
 *     NtfsChangeVolumeSize @ 0x1C0198238 (NtfsChangeVolumeSize.c)
 *     OpenAttributesForRestart @ 0x1C01B4494 (OpenAttributesForRestart.c)
 *     ReadRestartTable @ 0x1C01B4C28 (ReadRestartTable.c)
 *     RedoPass @ 0x1C01B4E38 (RedoPass.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C018CFA8 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsBuildCorruptionSimple @ 0x1C018E878 (NtfsBuildCorruptionSimple.c)
 *     NtfsTestCorruptionLru @ 0x1C01920E4 (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C0192904 (NtfsUninitializeCorruptionReference.c)
 */

__int64 __fastcall NtfsAttachCorruptionSimple(__int64 a1, unsigned int a2, unsigned __int16 a3, int a4, int a5)
{
  unsigned __int16 v5; // di
  __int64 v8; // rcx
  char v9; // dl
  unsigned int v11; // r15d
  int v12; // r9d
  unsigned int v13; // esi
  char v14; // [rsp+30h] [rbp-58h]
  __int64 v17; // [rsp+C0h] [rbp+38h]

  v5 = a3;
  v8 = *(_QWORD *)(a1 + 64);
  v17 = v8;
  v9 = 0;
  v14 = 0;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 12LL) & 0x400000) != 0 && (a3 & 2) != 0 )
    return 0LL;
  if ( (*(_DWORD *)(v8 + 4) & 0x10000000) == 0 )
  {
    v5 = a3 | 0x800;
    if ( (*(_DWORD *)(a1 + 12) & 0x10000) == 0 )
      v5 = a3 | 0x900;
  }
  if ( (*(_DWORD *)(a1 + 336) & 1) != 0 )
  {
    v11 = -1073741823;
    goto LABEL_13;
  }
  v11 = NtfsBuildCorruptionSimple(a1 + 328, a2, v5);
  if ( (v11 & 0x80000000) != 0 )
    goto LABEL_12;
  v9 = 1;
  v14 = 1;
  if ( (v5 & 2) != 0 || a2 <= 2 )
  {
    NtfsBuildCorruptionCtx_CallStack(a1 + 328, a4, a5 + 1, v12);
    NtfsTestCorruptionLru(v17, a1 + 328);
LABEL_12:
    v9 = v14;
  }
LABEL_13:
  if ( (v11 & 0x80000000) == 0 )
    return v11;
  if ( v9 )
    NtfsUninitializeCorruptionReference(a1 + 328);
  if ( a2 <= 2 )
  {
    v13 = a2 - 1;
    if ( v13 )
    {
      if ( v13 != 1 )
        return v11;
      if ( (v5 & 0x100) == 0 )
      {
LABEL_26:
        *(_DWORD *)(a1 + 12) |= 0x2000u;
        return v11;
      }
    }
    goto LABEL_27;
  }
  if ( (v5 & 2) == 0 )
    return v11;
  if ( (v5 & 0x100) != 0 || (v5 & 0x800) != 0 && (*(_DWORD *)(v17 + 6920) & 0x400) != 0 )
  {
LABEL_27:
    *(_DWORD *)(a1 + 12) |= 0x1000u;
    return v11;
  }
  if ( (v5 & 0x1000) == 0 )
    goto LABEL_26;
  return v11;
}
