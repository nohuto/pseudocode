/*
 * XREFs of NtfsAddStructToRollbackList @ 0x1C00C2CC4
 * Callers:
 *     NtfsSetReparsePointInternal @ 0x1C0042AFC (NtfsSetReparsePointInternal.c)
 *     TxfClearTxfDataAttribute @ 0x1C004B1B0 (TxfClearTxfDataAttribute.c)
 *     NtfsDeleteFcb @ 0x1C00C2650 (NtfsDeleteFcb.c)
 *     NtfsAddLink @ 0x1C00E19D8 (NtfsAddLink.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01460E4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfDeleteFile @ 0x1C014F548 (TxfDeleteFile.c)
 *     TxfModifySecurity @ 0x1C014FF74 (TxfModifySecurity.c)
 *     TxfTransWriteLogArray @ 0x1C0150718 (TxfTransWriteLogArray.c)
 *     TxfRemoveLink @ 0x1C015272C (TxfRemoveLink.c)
 *     TxfAddLink @ 0x1C0153BC4 (TxfAddLink.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C0153FA4 (TxfAddTxfDataAttributeInternal.c)
 *     NtfsGrowStandardInformation @ 0x1C015ABD0 (NtfsGrowStandardInformation.c)
 *     NtfsCreateReparsePointInternal @ 0x1C019578C (NtfsCreateReparsePointInternal.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01958F8 (NtfsDeleteReparsePointInternal.c)
 *     NtfsRenameAttributePriv @ 0x1C0197B20 (NtfsRenameAttributePriv.c)
 *     NtfsUpdateFileQuota @ 0x1C01CCFE0 (NtfsUpdateFileQuota.c)
 *     NtfsDeleteReparsePoint @ 0x1C01CDDB8 (NtfsDeleteReparsePoint.c)
 *     TxfChangeReparsePoint @ 0x1C01E4580 (TxfChangeReparsePoint.c)
 *     TxfInsertViewIsoEntry @ 0x1C01F0D48 (TxfInsertViewIsoEntry.c)
 *     TxfDoAddRemoveNameWork @ 0x1C01F738C (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003E10 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C00055E0 (ExFreeToNPagedLookasideList.c)
 *     NtfsAddPreallocatedStructToRollbackList @ 0x1C0025BB8 (NtfsAddPreallocatedStructToRollbackList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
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
