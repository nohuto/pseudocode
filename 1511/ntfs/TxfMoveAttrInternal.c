/*
 * XREFs of TxfMoveAttrInternal @ 0x1C01C9EB0
 * Callers:
 *     TxfCreateBackupAttr @ 0x1C01C8710 (TxfCreateBackupAttr.c)
 *     TxfRedoMoveAttr @ 0x1C01DDA04 (TxfRedoMoveAttr.c)
 *     TxfUndoMoveAttr @ 0x1C01E7AA4 (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C009DE28 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateScb @ 0x1C00E2620 (NtfsCreateScb.c)
 *     TxfSetUpNtfsPtrs @ 0x1C0145B00 (TxfSetUpNtfsPtrs.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01CA024 (TxfMoveAttrToDifferentFile.c)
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
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741822, 2644783);
    NtfsRaiseStatusInternal(a1, -1073741822, 0, 0, 2644783LL);
  }
  TxfMoveAttrToDifferentFile(a1, a2, a4, a5, v13);
  Scb = NtfsCreateScb(a1, a4, 128, v14, 0, 0LL, 0LL);
  TxfSetUpNtfsPtrs((__int64)Scb, 0LL, 0);
  NtfsCreateInternalAttributeStream(a1, (__int64)Scb, 0, 0, 0LL, 0LL);
  *a7 = *((_QWORD *)&Scb[16].Next + 1);
  *((_QWORD *)&Scb[16].Next + 1) = 0LL;
  NtfsCleanupAttributeContext((__int64)a7, v15);
  return Scb;
}
