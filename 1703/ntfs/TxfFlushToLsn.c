/*
 * XREFs of TxfFlushToLsn @ 0x1C0136844
 * Callers:
 *     TxfFlushTxfLsnForNtfsLsn @ 0x1C00AFB50 (TxfFlushTxfLsnForNtfsLsn.c)
 *     TxfRollforwardUndo @ 0x1C01342D8 (TxfRollforwardUndo.c)
 *     TxfAddLsnPair @ 0x1C015A114 (TxfAddLsnPair.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C01F20EC (TxfFlushUndoPriorToDiskWrite.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0007A20 (NtfsSetIrpContextVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 *     NtfsCleanupIrpContext @ 0x1C0009F90 (NtfsCleanupIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AA70 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000ADB0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000B114 (NtfsInitializeLocalIrpContext.c)
 *     NtfsCallFlushToLsnOnNewStack @ 0x1C0025560 (NtfsCallFlushToLsnOnNewStack.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     TxfHardErrorFcn @ 0x1C00484C0 (TxfHardErrorFcn.c)
 */

__int64 __fastcall TxfFlushToLsn(__int64 a1, __int64 a2)
{
  _WORD *v3; // rbx
  ULONG_PTR v4; // rdi
  NTSTATUS v5; // eax
  __int64 v6; // r8
  unsigned __int32 v7; // esi
  __int64 v9; // [rsp+20h] [rbp-298h] BYREF
  _BYTE v10[8]; // [rsp+28h] [rbp-290h] BYREF
  _BYTE v11[48]; // [rsp+30h] [rbp-288h] BYREF
  _WORD v12[280]; // [rsp+60h] [rbp-258h] BYREF

  v9 = a2;
  memset(v11, 0, 0x28uLL);
  v3 = 0LL;
  v4 = NtfsInitializeTopLevelIrp((__int64)v11, 0, 0);
  if ( !*(_QWORD *)(v4 + 32) )
  {
    v3 = v12;
    NtfsInitializeLocalIrpContext(0LL, v12);
    NtfsSetIrpContextVcb((__int64)v12, *(_QWORD *)(a1 + 16));
    NtfsUpdateIrpContextWithTopLevel((__int64)v12, v4);
  }
  *(_DWORD *)(*(_QWORD *)(v4 + 32) + 396LL) |= 0x80u;
  NtfsPurgeFileRecordCache(*(_QWORD *)(v4 + 32));
  *(_DWORD *)(*(_QWORD *)(v4 + 32) + 4LL) |= 0x200u;
  v5 = NtfsCallFlushToLsnOnNewStack(a1, (__int64)&v9, (__int64)v10);
  v7 = v5;
  *(_DWORD *)(*(_QWORD *)(v4 + 32) + 4LL) &= ~0x200u;
  *(_DWORD *)(*(_QWORD *)(v4 + 32) + 396LL) &= ~0x80u;
  if ( v5 )
    TxfHardErrorFcn((__int64)v3, a1, v5, 0x284393u);
  if ( v3 )
    NtfsCleanupIrpContext((__int64)v3, 0LL, v6);
  return v7;
}
