/*
 * XREFs of NtfsMapAttributeValue @ 0x1C00B3588
 * Callers:
 *     NtfsSetReparsePointInternal @ 0x1C001DF84 (NtfsSetReparsePointInternal.c)
 *     NtfsInitializeRepairLog @ 0x1C001F0A8 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C00257B8 (NtfsInitializeUpcaseInfo.c)
 *     NtfsSetBitmapBits @ 0x1C00A2CCC (NtfsSetBitmapBits.c)
 *     NtfsSetupUsnJournal @ 0x1C00A813C (NtfsSetupUsnJournal.c)
 *     NtfsMapExistingEas @ 0x1C00B3440 (NtfsMapExistingEas.c)
 *     NtfsGetReparsePoint @ 0x1C00B58F8 (NtfsGetReparsePoint.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BE1E0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteFile @ 0x1C00C245C (NtfsDeleteFile.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00FD000 (NtfsLoadSecurityDescriptor.c)
 *     TxfInitializeTopsStream @ 0x1C0120A94 (TxfInitializeTopsStream.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0123FEC (TxfUpdateTopsMetadataStream.c)
 *     TxfReadTopsMetadataStream @ 0x1C0124DDC (TxfReadTopsMetadataStream.c)
 *     NtfsGetReparsePointValue @ 0x1C013C788 (NtfsGetReparsePointValue.c)
 *     UpdateAttributeListEntry @ 0x1C016E720 (UpdateAttributeListEntry.c)
 *     NtfsAddToAttributeList @ 0x1C016E940 (NtfsAddToAttributeList.c)
 *     NtfsDeleteReparsePoint @ 0x1C016FB3C (NtfsDeleteReparsePoint.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01D65A4 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C01E9CFC (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     TxfMoveReparsePoint @ 0x1C01F90B4 (TxfMoveReparsePoint.c)
 *     TxfRedoRemoveAttr @ 0x1C020D8A0 (TxfRedoRemoveAttr.c)
 *     TxfUndoCreateAttr @ 0x1C021659C (TxfUndoCreateAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00FF464 (NtfsCreateInternalAttributeStream.c)
 *     NtfsMapStream @ 0x1C010C454 (NtfsMapStream.c)
 */

unsigned __int64 __fastcall NtfsMapAttributeValue(__int64 a1, int a2, _QWORD *a3, _DWORD *a4, _QWORD *a5, int **a6)
{
  __int64 v6; // r10
  int *v10; // rbx
  unsigned __int64 result; // rax
  int v12; // r8d
  __int64 Scb; // rax
  __int64 v14; // rsi
  __int64 v15; // r9
  _WORD v16[4]; // [rsp+40h] [rbp-18h] BYREF
  __int64 v17; // [rsp+48h] [rbp-10h]

  v6 = (__int64)a6;
  v10 = *a6;
  if ( *((_BYTE *)*a6 + 8) )
  {
    v12 = *v10;
    v16[0] = 2 * *((unsigned __int8 *)v10 + 9);
    v16[1] = v16[0];
    v17 = (__int64)v10 + *((unsigned __int16 *)v10 + 5);
    Scb = NtfsCreateScb(a1, a2, v12, (unsigned int)v16, 0, 0LL, (__int64)&a6);
    v14 = Scb;
    if ( (*(_DWORD *)(Scb + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, Scb, v10);
    NtfsCreateInternalAttributeStream(a1, v14, 0, 0, (__int64)L"&(", 0LL);
    v15 = (unsigned int)v10[12];
    if ( (unsigned int)v15 > 0x40000 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226535LL, 200543LL);
      NtfsRaiseStatusInternal(a1, -1073740761, 0, 0, 200543LL);
    }
    NtfsMapStream(a1, v14, 0LL, v15, a5, a3);
    result = (unsigned int)v10[12];
    *a4 = result;
  }
  else
  {
    *a3 = (char *)v10 + *((unsigned __int16 *)v10 + 10);
    *a4 = v10[4];
    result = (unsigned __int64)a5;
    *a5 = *(_QWORD *)(v6 + 16);
    *(_QWORD *)(v6 + 16) = 0LL;
  }
  return result;
}
