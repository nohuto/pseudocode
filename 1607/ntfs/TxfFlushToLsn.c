/*
 * XREFs of TxfFlushToLsn @ 0x1C01401F4
 * Callers:
 *     TxfFlushTxfLsnForNtfsLsn @ 0x1C00FB290 (TxfFlushTxfLsnForNtfsLsn.c)
 *     TxfRollforwardUndo @ 0x1C013CBC4 (TxfRollforwardUndo.c)
 *     TxfAddLsnPair @ 0x1C01C79B8 (TxfAddLsnPair.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C01E0EA4 (TxfFlushUndoPriorToDiskWrite.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     NtfsSetIrpContextVcb @ 0x1C00059AC (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000CB6C (NtfsInitializeLocalIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000D180 (NtfsInitializeTopLevelIrp.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000D530 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsCleanupIrpContext @ 0x1C000DA30 (NtfsCleanupIrpContext.c)
 *     NtfsCallFlushToLsnOnNewStack @ 0x1C0025A2C (NtfsCallFlushToLsnOnNewStack.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     TxfHardErrorFcn @ 0x1C0046524 (TxfHardErrorFcn.c)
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
    TxfHardErrorFcn((__int64)v3, a1, v5, 0x2843CAu);
  if ( v3 )
    NtfsCleanupIrpContext((__int64)v3, 0LL);
  return v6;
}
