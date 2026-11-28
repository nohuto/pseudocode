/*
 * XREFs of TxfSearchNoRenameList @ 0x1C0139D18
 * Callers:
 *     TxfIsFileDeletable @ 0x1C0028468 (TxfIsFileDeletable.c)
 *     NtfsSetRenameInfo @ 0x1C00F1CB8 (NtfsSetRenameInfo.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C0138A68 (TxfPrepareFileForTxfLogging.c)
 *     TxfBuildNameWalkUpFunction @ 0x1C0139A80 (TxfBuildNameWalkUpFunction.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C013AB38 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C0148038 (TxfPrepareFileForPotentialTxLinkDelete.c)
 * Callees:
 *     TxfSortedArrayFindInsertIndex @ 0x1C011E6A4 (TxfSortedArrayFindInsertIndex.c)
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
