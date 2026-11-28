/*
 * XREFs of NtfsMapAttributeValue @ 0x1C00D52CC
 * Callers:
 *     NtfsInitializeRepairLog @ 0x1C0023758 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C0024C10 (NtfsInitializeUpcaseInfo.c)
 *     NtfsSetReparsePointInternal @ 0x1C0042AFC (NtfsSetReparsePointInternal.c)
 *     NtfsGetReparsePoint @ 0x1C00B20B4 (NtfsGetReparsePoint.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BA730 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsMapExistingEas @ 0x1C00D5188 (NtfsMapExistingEas.c)
 *     NtfsDeleteFile @ 0x1C00E3838 (NtfsDeleteFile.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00E7B04 (NtfsLoadSecurityDescriptor.c)
 *     NtfsGetReparsePointValue @ 0x1C0112A50 (NtfsGetReparsePointValue.c)
 *     NtfsAddToAttributeList @ 0x1C0118938 (NtfsAddToAttributeList.c)
 *     NtfsSetupUsnJournal @ 0x1C013FCF4 (NtfsSetupUsnJournal.c)
 *     TxfReadTopsMetadataStream @ 0x1C0144558 (TxfReadTopsMetadataStream.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0146818 (TxfUpdateTopsMetadataStream.c)
 *     TxfInitializeTopsStream @ 0x1C01497EC (TxfInitializeTopsStream.c)
 *     UpdateAttributeListEntry @ 0x1C015B050 (UpdateAttributeListEntry.c)
 *     NtfsSetBitmapBits @ 0x1C01BF0E8 (NtfsSetBitmapBits.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01C29B8 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsDeleteReparsePoint @ 0x1C01CDDB8 (NtfsDeleteReparsePoint.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C01D7EFC (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     TxfMoveReparsePoint @ 0x1C01E8010 (TxfMoveReparsePoint.c)
 *     TxfRedoRemoveAttr @ 0x1C01FEB9C (TxfRedoRemoveAttr.c)
 *     TxfUndoCreateAttr @ 0x1C0207840 (TxfUndoCreateAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 *     NtfsMapStream @ 0x1C00D9A00 (NtfsMapStream.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F9088 (NtfsCreateInternalAttributeStream.c)
 */

_QWORD *__fastcall NtfsMapAttributeValue(__int64 a1, __int64 a2, _QWORD *a3, _DWORD *a4, _QWORD *a5, __int64 *a6)
{
  __int64 v6; // r10
  __int64 v10; // rbx
  _QWORD *result; // rax
  int v12; // r8d
  PSLIST_ENTRY Scb; // rax
  int v14; // r9d
  PSLIST_ENTRY v15; // rsi
  __int64 v16; // r9
  const void *v17[3]; // [rsp+40h] [rbp-18h] BYREF

  v6 = (__int64)a6;
  v10 = *a6;
  if ( *(_BYTE *)(*a6 + 8) )
  {
    v12 = *(_DWORD *)v10;
    LOWORD(v17[0]) = 2 * *(unsigned __int8 *)(v10 + 9);
    WORD1(v17[0]) = v17[0];
    v17[1] = (const void *)(v10 + *(unsigned __int16 *)(v10 + 10));
    Scb = NtfsCreateScb(a1, a2, v12, v17, 0, 0LL, (char *)&a6);
    v15 = Scb;
    if ( (*(_DWORD *)(&Scb[11].Next + 1) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, (__int64)Scb, v10, v14);
    NtfsCreateInternalAttributeStream(a1, (_DWORD)v15, 0, 0, (__int64)L"&(", 0LL);
    v16 = *(unsigned int *)(v10 + 48);
    if ( (unsigned int)v16 > 0x40000 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000427, 200529LL);
      NtfsRaiseStatusInternal(a1, -1073740761, 0, 0, 200529LL);
    }
    NtfsMapStream(a1, v15, 0LL, v16, a5, a3);
    result = (_QWORD *)*(unsigned int *)(v10 + 48);
    *a4 = (_DWORD)result;
  }
  else
  {
    *a3 = v10 + *(unsigned __int16 *)(v10 + 20);
    *a4 = *(_DWORD *)(v10 + 16);
    result = a5;
    *a5 = *(_QWORD *)(v6 + 16);
    *(_QWORD *)(v6 + 16) = 0LL;
  }
  return result;
}
