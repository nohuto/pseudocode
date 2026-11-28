/*
 * XREFs of TxfMoveAttrInternal @ 0x1C01CE1B4
 * Callers:
 *     TxfCreateBackupAttr @ 0x1C01C97E4 (TxfCreateBackupAttr.c)
 *     TxfRedoMoveAttr @ 0x1C01ED38C (TxfRedoMoveAttr.c)
 *     TxfUndoMoveAttr @ 0x1C01FB314 (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00A1150 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01CE328 (TxfMoveAttrToDifferentFile.c)
 *     TxfSetUpNtfsPtrs @ 0x1C01D2E0C (TxfSetUpNtfsPtrs.c)
 */

PSLIST_ENTRY __fastcall TxfMoveAttrInternal(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        int a6,
        _QWORD *a7)
{
  __int64 v10; // r8
  PSLIST_ENTRY Scb; // rsi
  char v13; // [rsp+28h] [rbp-90h]
  const void *v14[2]; // [rsp+40h] [rbp-78h] BYREF
  _QWORD v15[12]; // [rsp+50h] [rbp-68h] BYREF

  memset(v15, 0, 0x58uLL);
  v10 = *a5;
  v14[1] = (const void *)(*a5 + *(unsigned __int16 *)(*a5 + 10));
  LOWORD(v14[0]) = 2 * *(unsigned __int8 *)(v10 + 9);
  WORD1(v14[0]) = v14[0];
  if ( *(_DWORD *)v10 != 128 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000002, 2644847LL);
    NtfsRaiseStatusInternal(a1, -1073741822, 0, 0, 2644847LL);
  }
  TxfMoveAttrToDifferentFile(a1, a2, a4, a5, v13);
  Scb = NtfsCreateScb(a1, a4, 128, v14, 0, 0LL, 0LL);
  TxfSetUpNtfsPtrs(Scb, 0LL, 0LL);
  NtfsCreateInternalAttributeStream(a1, (__int64)Scb, 0, 0, 0LL, 0LL);
  *a7 = *((_QWORD *)&Scb[16].Next + 1);
  *((_QWORD *)&Scb[16].Next + 1) = 0LL;
  NtfsCleanupAttributeContext((__int64)a7, v15);
  return Scb;
}
