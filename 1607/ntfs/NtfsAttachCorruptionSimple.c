/*
 * XREFs of NtfsAttachCorruptionSimple @ 0x1C0182378
 * Callers:
 *     NtfsSendUnusedClustersHint @ 0x1C00059CC (NtfsSendUnusedClustersHint.c)
 *     PinAttributeForRestart @ 0x1C0097BF4 (PinAttributeForRestart.c)
 *     NtfsAbortTransaction @ 0x1C0097F18 (NtfsAbortTransaction.c)
 *     OpenAttributeForRestart @ 0x1C009B500 (OpenAttributeForRestart.c)
 *     NtfsRemoveLink @ 0x1C009E338 (NtfsRemoveLink.c)
 *     NtfsWalkUpTree @ 0x1C00A4440 (NtfsWalkUpTree.c)
 *     NtfsDeallocateRecord @ 0x1C00A64F0 (NtfsDeallocateRecord.c)
 *     ReadIndexBuffer @ 0x1C00B7A60 (ReadIndexBuffer.c)
 *     NtfsReadFileRecord @ 0x1C00BA330 (NtfsReadFileRecord.c)
 *     NtfsCreateLcb @ 0x1C00C1D70 (NtfsCreateLcb.c)
 *     NtfsAllocateMftRecord @ 0x1C00DB9B4 (NtfsAllocateMftRecord.c)
 *     NtfsAllocateRecord @ 0x1C00DBBDC (NtfsAllocateRecord.c)
 *     NtfsAddIndexEntry @ 0x1C00E02A4 (NtfsAddIndexEntry.c)
 *     NtfsAllocateBitmapRun @ 0x1C00E6248 (NtfsAllocateBitmapRun.c)
 *     NtfsAddCachedRun @ 0x1C00E6780 (NtfsAddCachedRun.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00EA1B0 (NtfsUpdateFileNameInParent.c)
 *     NtfsRestartChangeAttributeSize @ 0x1C010D86C (NtfsRestartChangeAttributeSize.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0122784 (NtfsInitializeFileInDirectory.c)
 *     InitializeRestartState @ 0x1C0133BDC (InitializeRestartState.c)
 *     NtfsInitializeQuotaFile @ 0x1C01396D8 (NtfsInitializeQuotaFile.c)
 *     NtfsInitializeObjectIdFile @ 0x1C0139764 (NtfsInitializeObjectIdFile.c)
 *     NtfsInitializeReparseFile @ 0x1C01397F8 (NtfsInitializeReparseFile.c)
 *     NtfsUpdateFileNameFlags @ 0x1C0179BA8 (NtfsUpdateFileNameFlags.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C0183FF0 (NtfsAttachRepairInfo_IndexOffset.c)
 *     NtfsChangeVolumeSize @ 0x1C0191F0C (NtfsChangeVolumeSize.c)
 *     AnalysisPass @ 0x1C01B152C (AnalysisPass.c)
 *     OpenAttributesForRestart @ 0x1C01B1E84 (OpenAttributesForRestart.c)
 *     PageUpdateAnalysis @ 0x1C01B253C (PageUpdateAnalysis.c)
 *     ReadRestartTable @ 0x1C01B29D8 (ReadRestartTable.c)
 *     RedoPass @ 0x1C01B2C74 (RedoPass.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C0184464 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsBuildCorruptionSimple @ 0x1C0185D34 (NtfsBuildCorruptionSimple.c)
 *     NtfsTestCorruptionLru @ 0x1C01897FC (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C018A01C (NtfsUninitializeCorruptionReference.c)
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
  if ( (v5 & 0x100) != 0 || (v5 & 0x800) != 0 && (*(_DWORD *)(v17 + 6928) & 0x400) != 0 )
  {
LABEL_27:
    *(_DWORD *)(a1 + 12) |= 0x1000u;
    return v11;
  }
  if ( (v5 & 0x1000) == 0 )
    goto LABEL_26;
  return v11;
}
