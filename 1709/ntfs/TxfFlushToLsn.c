/*
 * XREFs of TxfFlushToLsn @ 0x1C0146868
 * Callers:
 *     TxfFlushTxfLsnForNtfsLsn @ 0x1C00B2230 (TxfFlushTxfLsnForNtfsLsn.c)
 *     TxfRollforwardUndo @ 0x1C01442DC (TxfRollforwardUndo.c)
 *     TxfAddLsnPair @ 0x1C0168430 (TxfAddLsnPair.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C0200F68 (TxfFlushUndoPriorToDiskWrite.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0007D9C (NtfsSetIrpContextVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000966C (NtfsPurgeFileRecordCache.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000B780 (NtfsInitializeLocalIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000BAE0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000BE30 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C000C1D0 (NtfsCleanupIrpContext.c)
 *     NtfsCallFlushToLsnOnNewStack @ 0x1C0027BD4 (NtfsCallFlushToLsnOnNewStack.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     TxfHardErrorFcn @ 0x1C004BC10 (TxfHardErrorFcn.c)
 */

__int64 __fastcall TxfFlushToLsn(__int64 a1, __int64 a2)
{
  _BYTE *v3; // rbx
  ULONG_PTR v4; // rdi
  NTSTATUS v5; // eax
  unsigned __int32 v6; // esi
  __int64 v8; // [rsp+20h] [rbp-298h] BYREF
  _BYTE v9[8]; // [rsp+28h] [rbp-290h] BYREF
  _BYTE v10[48]; // [rsp+30h] [rbp-288h] BYREF
  _BYTE v11[560]; // [rsp+60h] [rbp-258h] BYREF

  v8 = a2;
  memset(v10, 0, 0x28uLL);
  v3 = 0LL;
  v4 = NtfsInitializeTopLevelIrp((__int64)v10, 0, 0);
  if ( !*(_QWORD *)(v4 + 32) )
  {
    v3 = v11;
    NtfsInitializeLocalIrpContext(0LL, (__int64)v11);
    NtfsSetIrpContextVcb((__int64)v11, *(_QWORD *)(a1 + 16));
    NtfsUpdateIrpContextWithTopLevel((__int64)v11, v4);
  }
  *(_DWORD *)(*(_QWORD *)(v4 + 32) + 396LL) |= 0x80u;
  NtfsPurgeFileRecordCache(*(_QWORD *)(v4 + 32));
  *(_DWORD *)(*(_QWORD *)(v4 + 32) + 4LL) |= 0x200u;
  v5 = NtfsCallFlushToLsnOnNewStack(a1, (__int64)&v8, (__int64)v9);
  v6 = v5;
  *(_DWORD *)(*(_QWORD *)(v4 + 32) + 4LL) &= ~0x200u;
  *(_DWORD *)(*(_QWORD *)(v4 + 32) + 396LL) &= ~0x80u;
  if ( v5 )
    TxfHardErrorFcn((__int64)v3, a1, v5, 0x284393u);
  if ( v3 )
    NtfsCleanupIrpContext((__int64)v3, 0LL);
  return v6;
}
