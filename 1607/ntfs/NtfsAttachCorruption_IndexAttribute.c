/*
 * XREFs of NtfsAttachCorruption_IndexAttribute @ 0x1C0182DC8
 * Callers:
 *     NtfsDefragFileInternal @ 0x1C0094230 (NtfsDefragFileInternal.c)
 *     NtfsChangeAttributeCompression @ 0x1C009CED8 (NtfsChangeAttributeCompression.c)
 *     PruneIndex @ 0x1C00A2F20 (PruneIndex.c)
 *     DeleteFromIndex @ 0x1C00A59B8 (DeleteFromIndex.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00B3790 (NtfsUpdateIndexScbFromAttribute.c)
 *     FindNextIndexEntry @ 0x1C00B6910 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00B6F40 (FindFirstIndexEntry.c)
 *     BinarySearchIndex @ 0x1C00B7400 (BinarySearchIndex.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00B8A10 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsCheckFileRecord @ 0x1C00BAAB0 (NtfsCheckFileRecord.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00BCDD0 (NtfsOpenAttributeInExistingFile.c)
 *     InsertSimpleRoot @ 0x1C010D49C (InsertSimpleRoot.c)
 *     DeleteIndexBuffer @ 0x1C010F334 (DeleteIndexBuffer.c)
 *     InsertWithBufferSplit @ 0x1C010FD90 (InsertWithBufferSplit.c)
 *     NtfsUpdateRecordAllocationContext @ 0x1C0110D24 (NtfsUpdateRecordAllocationContext.c)
 *     NtfsQueryCompressedFileSize @ 0x1C0115210 (NtfsQueryCompressedFileSize.c)
 *     NtOfsFindLastRecord @ 0x1C013A560 (NtOfsFindLastRecord.c)
 *     NtfsModifyAttributeFlags @ 0x1C0177B18 (NtfsModifyAttributeFlags.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C0183FF0 (NtfsAttachRepairInfo_IndexOffset.c)
 *     NtfsSetEncryption @ 0x1C01A0C08 (NtfsSetEncryption.c)
 *     NtfsCleanDirectory @ 0x1C01A6DF4 (NtfsCleanDirectory.c)
 *     NtfsCleanIndexEntry @ 0x1C01A7654 (NtfsCleanIndexEntry.c)
 *     NtfsCleanIndexRoot @ 0x1C01A7A94 (NtfsCleanIndexRoot.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C0184464 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsBuildCorruptionDesc_IndexAttribute @ 0x1C0184C3C (NtfsBuildCorruptionDesc_IndexAttribute.c)
 *     NtfsInitializeCorruptionRecordHeader @ 0x1C0187920 (NtfsInitializeCorruptionRecordHeader.c)
 *     NtfsInitializeCorruptionReference @ 0x1C01879B0 (NtfsInitializeCorruptionReference.c)
 *     NtfsTestCorruptionLru @ 0x1C01897FC (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C018A01C (NtfsUninitializeCorruptionReference.c)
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
  char v12; // r11
  int v14; // edi
  int v15; // edx
  int v16; // r9d
  char v17; // [rsp+30h] [rbp-58h]

  v9 = a2;
  v11 = *(_QWORD *)(a1 + 64);
  v12 = 0;
  v17 = 0;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 12LL) & 0x400000) != 0 && (a2 & 2) != 0 )
    return 0LL;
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
    v14 = NtfsInitializeCorruptionReference(a1 + 328, 0LL, 0LL, 0LL, 1);
    if ( v14 >= 0 )
    {
      v17 = 1;
      v14 = NtfsInitializeCorruptionRecordHeader(a1 + 328, v9);
      if ( v14 < 0 )
        goto LABEL_18;
      v14 = NtfsBuildCorruptionDesc_IndexAttribute((int)a1 + 328, v15, *(_QWORD *)a5, a7, a8, Src);
      if ( v14 >= 0 && (v9 & 2) != 0 )
      {
        NtfsBuildCorruptionCtx_CallStack(a1 + 328, a3, a4 + 1, v16);
        NtfsTestCorruptionLru(v11, a1 + 328);
      }
    }
    v12 = v17;
    goto LABEL_18;
  }
  v14 = -1073741823;
LABEL_18:
  if ( v14 < 0 )
  {
    if ( v12 )
      NtfsUninitializeCorruptionReference(a1 + 328);
    if ( (v9 & 2) != 0 )
    {
      if ( (v9 & 0x100) != 0 || (v9 & 0x800) != 0 && (*(_DWORD *)(v11 + 6928) & 0x400) != 0 )
      {
        *(_DWORD *)(a1 + 12) |= 0x1000u;
      }
      else if ( (v9 & 0x1000) == 0 )
      {
        *(_DWORD *)(a1 + 12) |= 0x2000u;
      }
    }
  }
  return (unsigned int)v14;
}
