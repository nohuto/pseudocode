/*
 * XREFs of NtfsAddStructToRollbackList @ 0x1C00DD848
 * Callers:
 *     NtfsSetReparsePointInternal @ 0x1C0040364 (NtfsSetReparsePointInternal.c)
 *     TxfClearTxfDataAttribute @ 0x1C00478E0 (TxfClearTxfDataAttribute.c)
 *     NtfsAddLink @ 0x1C00BAF64 (NtfsAddLink.c)
 *     NtfsDeleteFcb @ 0x1C00DD1B0 (NtfsDeleteFcb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0129AAC (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfDeleteFile @ 0x1C0136BDC (TxfDeleteFile.c)
 *     TxfModifySecurity @ 0x1C013767C (TxfModifySecurity.c)
 *     TxfTransWriteLogArray @ 0x1C0137E00 (TxfTransWriteLogArray.c)
 *     TxfRemoveLink @ 0x1C0139D80 (TxfRemoveLink.c)
 *     TxfAddLink @ 0x1C013B21C (TxfAddLink.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C013B5DC (TxfAddTxfDataAttributeInternal.c)
 *     NtfsGrowStandardInformation @ 0x1C01461B8 (NtfsGrowStandardInformation.c)
 *     NtfsCreateReparsePointInternal @ 0x1C0180758 (NtfsCreateReparsePointInternal.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01808C0 (NtfsDeleteReparsePointInternal.c)
 *     NtfsRenameAttributePriv @ 0x1C0183DEC (NtfsRenameAttributePriv.c)
 *     NtfsUpdateFileQuota @ 0x1C01B24D0 (NtfsUpdateFileQuota.c)
 *     NtfsDeleteReparsePoint @ 0x1C01B3280 (NtfsDeleteReparsePoint.c)
 *     TxfChangeReparsePoint @ 0x1C01C7E8C (TxfChangeReparsePoint.c)
 *     TxfInsertViewIsoEntry @ 0x1C01D0CAC (TxfInsertViewIsoEntry.c)
 *     TxfDoAddRemoveNameWork @ 0x1C01D71F4 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0001F84 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0005420 (ExFreeToNPagedLookasideList.c)
 *     NtfsAddPreallocatedStructToRollbackList @ 0x1C0023D50 (NtfsAddPreallocatedStructToRollbackList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

_WORD *__fastcall NtfsAddStructToRollbackList(__int64 a1, __int16 a2, __int64 a3, int a4)
{
  _WORD *v7; // rbx
  _QWORD *i; // rax

  v7 = 0LL;
  for ( i = *(_QWORD **)(a1 + 240); i != (_QWORD *)(a1 + 240); i = (_QWORD *)*i )
  {
    if ( i[2] == a3 )
    {
      v7 = i - 1;
      break;
    }
  }
  if ( !v7 && a4 )
  {
    v7 = ExAllocateFromNPagedLookasideList(&NtfsRollbackStructLookasideList);
    NtfsAddPreallocatedStructToRollbackList(a1, a2, a3, v7);
  }
  return v7;
}
