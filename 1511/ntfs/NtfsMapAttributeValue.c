/*
 * XREFs of NtfsMapAttributeValue @ 0x1C0096764
 * Callers:
 *     NtfsInitializeUpcaseInfo @ 0x1C002153C (NtfsInitializeUpcaseInfo.c)
 *     NtfsInitializeRepairLog @ 0x1C00225F0 (NtfsInitializeRepairLog.c)
 *     NtfsSetReparsePointInternal @ 0x1C0040364 (NtfsSetReparsePointInternal.c)
 *     NtfsGetReparsePointValue @ 0x1C00960EC (NtfsGetReparsePointValue.c)
 *     NtfsMapExistingEas @ 0x1C0096628 (NtfsMapExistingEas.c)
 *     NtfsDeleteFile @ 0x1C00BE934 (NtfsDeleteFile.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00D1840 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsGetReparsePoint @ 0x1C00D9B48 (NtfsGetReparsePoint.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C0103C78 (NtfsLoadSecurityDescriptor.c)
 *     TxfInitializeTopsStream @ 0x1C0112E20 (TxfInitializeTopsStream.c)
 *     NtfsSetupUsnJournal @ 0x1C01227B0 (NtfsSetupUsnJournal.c)
 *     TxfReadTopsMetadataStream @ 0x1C0127F1C (TxfReadTopsMetadataStream.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C012A1E8 (TxfUpdateTopsMetadataStream.c)
 *     NtfsSetBitmapBits @ 0x1C0131570 (NtfsSetBitmapBits.c)
 *     UpdateAttributeListEntry @ 0x1C0145920 (UpdateAttributeListEntry.c)
 *     NtfsAddToAttributeList @ 0x1C01464BC (NtfsAddToAttributeList.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01A89E0 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsDeleteReparsePoint @ 0x1C01B3280 (NtfsDeleteReparsePoint.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C01BC690 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     TxfMoveReparsePoint @ 0x1C01CA9E4 (TxfMoveReparsePoint.c)
 *     TxfRedoRemoveAttr @ 0x1C01DE918 (TxfRedoRemoveAttr.c)
 *     TxfUndoCreateAttr @ 0x1C01E6718 (TxfUndoCreateAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C009DE28 (NtfsCreateInternalAttributeStream.c)
 *     NtfsMapStream @ 0x1C00B2A6C (NtfsMapStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00D4290 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C00E2620 (NtfsCreateScb.c)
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
    NtfsCreateInternalAttributeStream(a1, v14, 0LL, 0LL, L"&(", 0LL);
    v15 = (unsigned int)v10[12];
    if ( (unsigned int)v15 > 0x40000 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073740761, 200340);
      NtfsRaiseStatusInternal(a1, -1073740761, 0, 0, 200340LL);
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
