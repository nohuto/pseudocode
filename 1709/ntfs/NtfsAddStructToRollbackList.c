/*
 * XREFs of NtfsAddStructToRollbackList @ 0x1C00C51C0
 * Callers:
 *     NtfsSetReparsePointInternal @ 0x1C001DF84 (NtfsSetReparsePointInternal.c)
 *     TxfClearTxfDataAttribute @ 0x1C004E4F8 (TxfClearTxfDataAttribute.c)
 *     NtfsDeleteFcb @ 0x1C00C4AB0 (NtfsDeleteFcb.c)
 *     NtfsAddLink @ 0x1C00EF1CC (NtfsAddLink.c)
 *     NtfsCreateReparsePointInternal @ 0x1C01184B0 (NtfsCreateReparsePointInternal.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0123AD4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C015E0E0 (TxfAddTxfDataAttributeInternal.c)
 *     TxfTransWriteLogArray @ 0x1C015E86C (TxfTransWriteLogArray.c)
 *     TxfAddLink @ 0x1C0161DF0 (TxfAddLink.c)
 *     TxfDeleteFile @ 0x1C0161F00 (TxfDeleteFile.c)
 *     TxfModifySecurity @ 0x1C016292C (TxfModifySecurity.c)
 *     TxfRemoveLink @ 0x1C0162BC8 (TxfRemoveLink.c)
 *     NtfsGrowStandardInformation @ 0x1C01676C4 (NtfsGrowStandardInformation.c)
 *     NtfsDeleteReparsePoint @ 0x1C016FB3C (NtfsDeleteReparsePoint.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C0170878 (NtfsDeleteReparsePointInternal.c)
 *     NtfsRenameAttributePriv @ 0x1C01ACA44 (NtfsRenameAttributePriv.c)
 *     NtfsUpdateFileQuota @ 0x1C01E0AB8 (NtfsUpdateFileQuota.c)
 *     TxfChangeReparsePoint @ 0x1C01F5FC0 (TxfChangeReparsePoint.c)
 *     TxfInsertViewIsoEntry @ 0x1C01FFB94 (TxfInsertViewIsoEntry.c)
 *     TxfDoAddRemoveNameWork @ 0x1C0206224 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0006458 (ExFreeToNPagedLookasideList.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0007ED8 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsAddPreallocatedStructToRollbackList @ 0x1C00291BC (NtfsAddPreallocatedStructToRollbackList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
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
