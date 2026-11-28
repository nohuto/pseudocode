/*
 * XREFs of TxfMoveAttrInternal @ 0x1C01F81FC
 * Callers:
 *     TxfCreateBackupAttr @ 0x1C01F685C (TxfCreateBackupAttr.c)
 *     TxfRedoMoveAttr @ 0x1C020C95C (TxfRedoMoveAttr.c)
 *     TxfUndoMoveAttr @ 0x1C0217C60 (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00FF464 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     TxfSetUpNtfsPtrs @ 0x1C0168D60 (TxfSetUpNtfsPtrs.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01F8378 (TxfMoveAttrToDifferentFile.c)
 */

PSLIST_ENTRY __fastcall TxfMoveAttrInternal(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        int a6,
        _QWORD *a7)
{
  __int64 v9; // r8
  PSLIST_ENTRY Scb; // rsi
  char v12; // [rsp+28h] [rbp-90h]
  const void *v13[2]; // [rsp+40h] [rbp-78h] BYREF
  _QWORD v14[12]; // [rsp+50h] [rbp-68h] BYREF

  memset(v14, 0, 0x58uLL);
  v9 = *a5;
  v13[1] = (const void *)(*a5 + *(unsigned __int16 *)(*a5 + 10));
  LOWORD(v13[0]) = 2 * *(unsigned __int8 *)(v9 + 9);
  WORD1(v13[0]) = v13[0];
  if ( *(_DWORD *)v9 != 128 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225474LL, 2644756LL);
    NtfsRaiseStatusInternal(a1, -1073741822, 0, 0, 2644756LL);
  }
  TxfMoveAttrToDifferentFile(a1, a5, v12);
  Scb = NtfsCreateScb(a1, a4, 128, v13, 0, 0LL, 0LL);
  TxfSetUpNtfsPtrs((__int64)Scb, 0LL, 0);
  NtfsCreateInternalAttributeStream(a1, (__int64)Scb, 0, 0, 0LL, 0LL);
  *a7 = *((_QWORD *)&Scb[16].Next + 1);
  *((_QWORD *)&Scb[16].Next + 1) = 0LL;
  NtfsCleanupAttributeContext((__int64)a7, v14);
  return Scb;
}
