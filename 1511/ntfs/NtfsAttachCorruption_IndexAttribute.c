/*
 * XREFs of NtfsAttachCorruption_IndexAttribute @ 0x1C018B928
 * Callers:
 *     NtfsQueryCompressedFileSize @ 0x1C009165C (NtfsQueryCompressedFileSize.c)
 *     NtfsDefragFileInternal @ 0x1C00A10DC (NtfsDefragFileInternal.c)
 *     FindNextIndexEntry @ 0x1C00D0710 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00D0B50 (FindFirstIndexEntry.c)
 *     BinarySearchIndex @ 0x1C00D0FC0 (BinarySearchIndex.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00D1840 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsCheckFileRecord @ 0x1C00D34E0 (NtfsCheckFileRecord.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00DE990 (NtfsOpenAttributeInExistingFile.c)
 *     DeleteFromIndex @ 0x1C00F4E88 (DeleteFromIndex.c)
 *     PruneIndex @ 0x1C00F560C (PruneIndex.c)
 *     InsertSimpleRoot @ 0x1C00F5844 (InsertSimpleRoot.c)
 *     DeleteIndexBuffer @ 0x1C00F6058 (DeleteIndexBuffer.c)
 *     InsertWithBufferSplit @ 0x1C00F87A4 (InsertWithBufferSplit.c)
 *     NtfsUpdateRecordAllocationContext @ 0x1C00F94C4 (NtfsUpdateRecordAllocationContext.c)
 *     NtfsChangeAttributeCompression @ 0x1C00FAC38 (NtfsChangeAttributeCompression.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00FFDA8 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtOfsFindLastRecord @ 0x1C0111F50 (NtOfsFindLastRecord.c)
 *     NtfsModifyAttributeFlags @ 0x1C0182EA0 (NtfsModifyAttributeFlags.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C018CB34 (NtfsAttachRepairInfo_IndexOffset.c)
 *     NtfsSetEncryption @ 0x1C01A56A0 (NtfsSetEncryption.c)
 *     NtfsCleanDirectory @ 0x1C01AAFC8 (NtfsCleanDirectory.c)
 *     NtfsCleanIndexEntry @ 0x1C01AB828 (NtfsCleanIndexEntry.c)
 *     NtfsCleanIndexRoot @ 0x1C01ABC68 (NtfsCleanIndexRoot.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C018CFA8 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsBuildCorruptionDesc_IndexAttribute @ 0x1C018D780 (NtfsBuildCorruptionDesc_IndexAttribute.c)
 *     NtfsInitializeCorruptionRecordHeader @ 0x1C0190474 (NtfsInitializeCorruptionRecordHeader.c)
 *     NtfsInitializeCorruptionReference @ 0x1C01904E8 (NtfsInitializeCorruptionReference.c)
 *     NtfsTestCorruptionLru @ 0x1C01920E4 (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C0192904 (NtfsUninitializeCorruptionReference.c)
 */

__int64 __fastcall NtfsAttachCorruption_IndexAttribute(
        __int64 a1,
        unsigned __int16 a2,
        int a3,
        int a4,
        _DWORD *a5,
        __int64 a6,
        int a7,
        char a8,
        void *Src)
{
  unsigned __int16 v9; // bx
  __int64 v11; // r13
  char v12; // r10
  __int64 v14; // r14
  int v15; // esi
  int v16; // edx
  int v17; // r9d
  char v18; // [rsp+20h] [rbp-68h]
  char v19; // [rsp+30h] [rbp-58h]

  v9 = a2;
  v11 = *(_QWORD *)(a1 + 64);
  v12 = 0;
  v19 = 0;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 12LL) & 0x400000) != 0 && (a2 & 2) != 0 )
    return 0LL;
  v14 = a1 + 328;
  if ( a6 && (*(_DWORD *)(a6 + 4) & 0x20100) != 0 || *a5 < 0x10u )
    v9 = a2 | 0x800;
  if ( (*(_DWORD *)(v11 + 4) & 0x10000000) == 0 )
  {
    v9 |= 0x800u;
    if ( (*(_DWORD *)(a1 + 12) & 0x10000) == 0 )
      v9 |= 0x100u;
  }
  if ( (*(_DWORD *)(a1 + 336) & 1) == 0 )
  {
    v18 = 1;
    v15 = NtfsInitializeCorruptionReference(a1 + 328, 0LL, 0LL, 0LL, v18);
    if ( v15 >= 0 )
    {
      v19 = 1;
      v15 = NtfsInitializeCorruptionRecordHeader(v14, v9);
      if ( v15 < 0 )
        goto LABEL_18;
      v15 = NtfsBuildCorruptionDesc_IndexAttribute(v14, v16, *(_QWORD *)a5, a7, a8, Src);
      if ( v15 >= 0 && (v9 & 2) != 0 )
      {
        NtfsBuildCorruptionCtx_CallStack(v14, a3, a4 + 1, v17);
        NtfsTestCorruptionLru(v11, v14);
      }
    }
    v12 = v19;
    goto LABEL_18;
  }
  v15 = -1073741823;
LABEL_18:
  if ( v15 < 0 )
  {
    if ( v12 )
      NtfsUninitializeCorruptionReference(v14);
    if ( (v9 & 2) != 0 )
    {
      if ( (v9 & 0x100) != 0 || (v9 & 0x800) != 0 && (*(_DWORD *)(v11 + 6920) & 0x400) != 0 )
      {
        *(_DWORD *)(a1 + 12) |= 0x1000u;
      }
      else if ( (v9 & 0x1000) == 0 )
      {
        *(_DWORD *)(a1 + 12) |= 0x2000u;
      }
    }
  }
  return (unsigned int)v15;
}
