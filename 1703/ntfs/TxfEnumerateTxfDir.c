/*
 * XREFs of TxfEnumerateTxfDir @ 0x1C01384C0
 * Callers:
 *     TxfScavengeTxfIds @ 0x1C0137AD8 (TxfScavengeTxfIds.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B5C0 (NtfsAcquireSharedFcb.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     FindNextIndexEntry @ 0x1C00B8F00 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00B9530 (FindFirstIndexEntry.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupIndexContext @ 0x1C00DBB28 (NtfsCleanupIndexContext.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C0138454 (TxfConvertTxfFileIdToMungedName.c)
 *     TxfConvertMungedNameToTxfFileId @ 0x1C01EEA30 (TxfConvertMungedNameToTxfFileId.c)
 */

void __fastcall TxfEnumerateTxfDir(__int64 a1, __int64 a2, __int64 *a3, __int64 a4, __int64 a5, _DWORD *a6)
{
  char v9; // r14
  __int64 v10; // r8
  __int64 i; // rbx
  __int64 v12; // rcx
  __int64 v13[46]; // [rsp+70h] [rbp-268h] BYREF
  _WORD v14[40]; // [rsp+1E0h] [rbp-F8h] BYREF
  int v15[16]; // [rsp+230h] [rbp-A8h] BYREF
  char v16; // [rsp+270h] [rbp-68h]
  _BYTE v17[46]; // [rsp+272h] [rbp-66h] BYREF

  v9 = 0;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(a2 + 168), a2, 0);
  v16 = TxfConvertTxfFileIdToMungedName(a3, (__int64)v17);
  memset(v14, 0, 0x44uLL);
  LOBYTE(v14[32]) = 1;
  v14[33] = 42;
  memset(v13, 0, sizeof(v13));
  v13[12] = (__int64)&v13[14];
  LOWORD(v13[41]) = 3;
  FindFirstIndexEntry(a1, a2, (__int64)v15, (__int64)v13);
  for ( i = 0LL;
        (unsigned int)i < 0x14 && FindNextIndexEntry(a1, a2, (__int64)v14, 1, 1u, (__int64)v13, v9, 0LL);
        i = (unsigned int)(i + 1) )
  {
    v9 = 1;
    v12 = *(_QWORD *)(v13[38] + 24);
    if ( *(_BYTE *)(v12 + 80) == 16 )
      TxfConvertMungedNameToTxfFileId(v12 + 82, 0LL, a5 + 8 * i);
    else
      LODWORD(i) = i - 1;
  }
  *a6 = i;
  if ( *(_DWORD *)(a1 + 20) )
    NtfsCheckpointCurrentTransaction(a1);
  NtfsReleaseFcb(a1, *(_QWORD *)(a2 + 168), v10);
  NtfsCleanupIndexContext(a1, (__int64)v13);
}
