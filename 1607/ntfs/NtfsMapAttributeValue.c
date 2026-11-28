/*
 * XREFs of NtfsMapAttributeValue @ 0x1C00ACF8C
 * Callers:
 *     NtfsInitializeRepairLog @ 0x1C0023960 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C002632C (NtfsInitializeUpcaseInfo.c)
 *     NtfsSetReparsePointInternal @ 0x1C003FADC (NtfsSetReparsePointInternal.c)
 *     NtfsDeleteFile @ 0x1C00A3270 (NtfsDeleteFile.c)
 *     NtfsMapExistingEas @ 0x1C00ACE50 (NtfsMapExistingEas.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00B8A10 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00F7A84 (NtfsLoadSecurityDescriptor.c)
 *     NtfsGetReparsePoint @ 0x1C0108E40 (NtfsGetReparsePoint.c)
 *     NtfsGetReparsePointValue @ 0x1C010946C (NtfsGetReparsePointValue.c)
 *     NtfsAddToAttributeList @ 0x1C01174BC (NtfsAddToAttributeList.c)
 *     NtfsSetupUsnJournal @ 0x1C011CE14 (NtfsSetupUsnJournal.c)
 *     TxfReadTopsMetadataStream @ 0x1C012C66C (TxfReadTopsMetadataStream.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C012E778 (TxfUpdateTopsMetadataStream.c)
 *     TxfInitializeTopsStream @ 0x1C01316E8 (TxfInitializeTopsStream.c)
 *     UpdateAttributeListEntry @ 0x1C017A7FC (UpdateAttributeListEntry.c)
 *     NtfsSetBitmapBits @ 0x1C01A0480 (NtfsSetBitmapBits.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01A420C (NtfsUsnTrackModifiedRanges.c)
 *     NtfsDeleteReparsePoint @ 0x1C01AFBA0 (NtfsDeleteReparsePoint.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C01BAAF4 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     TxfMoveReparsePoint @ 0x1C01CF05C (TxfMoveReparsePoint.c)
 *     TxfRedoRemoveAttr @ 0x1C01EE2A4 (TxfRedoRemoveAttr.c)
 *     TxfUndoCreateAttr @ 0x1C01F9C44 (TxfUndoCreateAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00A1150 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     NtfsMapStream @ 0x1C00E776C (NtfsMapStream.c)
 */

unsigned __int64 __fastcall NtfsMapAttributeValue(__int64 a1, int a2, _QWORD *a3, _DWORD *a4, _QWORD *a5, int **a6)
{
  __int64 v6; // r10
  int *v10; // rbx
  unsigned __int64 result; // rax
  int v12; // r8d
  __int64 Scb; // rsi
  __int64 v14; // r9
  _WORD v15[4]; // [rsp+40h] [rbp-18h] BYREF
  __int64 v16; // [rsp+48h] [rbp-10h]

  v6 = (__int64)a6;
  v10 = *a6;
  if ( *((_BYTE *)*a6 + 8) )
  {
    v12 = *v10;
    v15[0] = 2 * *((unsigned __int8 *)v10 + 9);
    v15[1] = v15[0];
    v16 = (__int64)v10 + *((unsigned __int16 *)v10 + 5);
    Scb = NtfsCreateScb(a1, a2, v12, (unsigned int)v15, 0, 0LL, (__int64)&a6);
    if ( (*(_DWORD *)(Scb + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1);
    NtfsCreateInternalAttributeStream(a1, Scb, 0, 0, (__int64)L"&(", 0LL);
    v14 = (unsigned int)v10[12];
    if ( (unsigned int)v14 > 0x40000 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000427, 200469LL);
      NtfsRaiseStatusInternal(a1, -1073740761, 0, 0, 200469LL);
    }
    NtfsMapStream(a1, Scb, 0LL, v14, a5, a3);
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
