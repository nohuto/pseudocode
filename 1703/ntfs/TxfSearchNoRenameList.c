/*
 * XREFs of TxfSearchNoRenameList @ 0x1C01526C0
 * Callers:
 *     TxfIsFileDeletable @ 0x1C0029A80 (TxfIsFileDeletable.c)
 *     NtfsSetRenameInfo @ 0x1C00EA770 (NtfsSetRenameInfo.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01513B0 (TxfPrepareFileForTxfLogging.c)
 *     TxfBuildNameWalkUpFunction @ 0x1C0152410 (TxfBuildNameWalkUpFunction.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C01534CC (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C015BD1C (TxfPrepareFileForPotentialTxLinkDelete.c)
 * Callees:
 *     TxfSortedArrayFindInsertIndex @ 0x1C013217C (TxfSortedArrayFindInsertIndex.c)
 */

char __fastcall TxfSearchNoRenameList(__int64 a1, __int64 a2)
{
  char v4; // [rsp+40h] [rbp+8h] BYREF
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF
  int v6; // [rsp+50h] [rbp+18h] BYREF

  v5 = a2;
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
  TxfSortedArrayFindInsertIndex(
    a1 + 160,
    8u,
    (__int64)&v5,
    &v6,
    &v4,
    (__int64 (__fastcall *)(_QWORD, __int64))TxfComparePointersCallback);
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  return v4;
}
