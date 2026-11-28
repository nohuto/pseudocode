/*
 * XREFs of NtfsAttachCorruptionSimple @ 0x1C01A1C1C
 * Callers:
 *     NtfsSendUnusedClustersHint @ 0x1C00046F0 (NtfsSendUnusedClustersHint.c)
 *     NtfsAbortTransaction @ 0x1C009EAA8 (NtfsAbortTransaction.c)
 *     NtfsAddCachedRun @ 0x1C00A8E6C (NtfsAddCachedRun.c)
 *     NtfsDeallocateRecord @ 0x1C00A9C00 (NtfsDeallocateRecord.c)
 *     ReadIndexBuffer @ 0x1C00B9D10 (ReadIndexBuffer.c)
 *     NtfsReadFileRecord @ 0x1C00BBE50 (NtfsReadFileRecord.c)
 *     NtfsWalkUpTree @ 0x1C00BCB00 (NtfsWalkUpTree.c)
 *     NtfsCreateLcb @ 0x1C00C2D70 (NtfsCreateLcb.c)
 *     NtfsAllocateBitmapRun @ 0x1C00D61AC (NtfsAllocateBitmapRun.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00DABFC (NtfsUpdateFileNameInParent.c)
 *     NtfsAddIndexEntry @ 0x1C00E0560 (NtfsAddIndexEntry.c)
 *     NtfsAllocateMftRecord @ 0x1C00E6908 (NtfsAllocateMftRecord.c)
 *     NtfsAllocateRecord @ 0x1C00E6B34 (NtfsAllocateRecord.c)
 *     NtfsRemoveLink @ 0x1C00ECFB4 (NtfsRemoveLink.c)
 *     NtfsRestartChangeAttributeSize @ 0x1C0112854 (NtfsRestartChangeAttributeSize.c)
 *     NtfsInitializeQuotaFile @ 0x1C011F20C (NtfsInitializeQuotaFile.c)
 *     NtfsInitializeObjectIdFile @ 0x1C011F29C (NtfsInitializeObjectIdFile.c)
 *     NtfsInitializeReparseFile @ 0x1C0120970 (NtfsInitializeReparseFile.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0122C00 (NtfsInitializeFileInDirectory.c)
 *     NtfsScanEntireBitmap @ 0x1C01286EC (NtfsScanEntireBitmap.c)
 *     InitializeRestartState @ 0x1C012CAD4 (InitializeRestartState.c)
 *     NtfsUpdateFileNameFlags @ 0x1C0198B60 (NtfsUpdateFileNameFlags.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01A383C (NtfsAttachRepairInfo_IndexOffset.c)
 *     NtfsChangeVolumeSize @ 0x1C01B0B6C (NtfsChangeVolumeSize.c)
 *     AnalysisPass @ 0x1C01CF170 (AnalysisPass.c)
 *     OpenAttributesForRestart @ 0x1C01CFA60 (OpenAttributesForRestart.c)
 *     ReadRestartTable @ 0x1C01D0490 (ReadRestartTable.c)
 *     RedoPass @ 0x1C01D06A8 (RedoPass.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C01A3CC4 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsBuildCorruptionSimple @ 0x1C01A5528 (NtfsBuildCorruptionSimple.c)
 *     NtfsTestCorruptionLru @ 0x1C01A8728 (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C01A8F6C (NtfsUninitializeCorruptionReference.c)
 */

__int64 __fastcall NtfsAttachCorruptionSimple(__int64 a1, unsigned int a2, unsigned __int16 a3, int a4, int a5)
{
  unsigned __int16 v5; // di
  __int64 v8; // rcx
  char v9; // dl
  unsigned int v11; // r14d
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
  if ( (v5 & 0x100) != 0 || (v5 & 0x800) != 0 && (*(_DWORD *)(v17 + 6976) & 0x400) != 0 )
  {
LABEL_27:
    *(_DWORD *)(a1 + 12) |= 0x1000u;
    return v11;
  }
  if ( (v5 & 0x1000) == 0 )
    goto LABEL_26;
  return v11;
}
