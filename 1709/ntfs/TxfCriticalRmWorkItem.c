/*
 * XREFs of TxfCriticalRmWorkItem @ 0x1C01478A0
 * Callers:
 *     TxfDelayedRmWorkItem @ 0x1C0146D5C (TxfDelayedRmWorkItem.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0007D9C (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000B780 (NtfsInitializeLocalIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000BAE0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000BE30 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C000C1D0 (NtfsCleanupIrpContext.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     McTemplateK0pq @ 0x1C003D800 (McTemplateK0pq.c)
 *     TxfAdvanceBaseLsn @ 0x1C005183C (TxfAdvanceBaseLsn.c)
 *     TxfProcessTxfVscbDereferencesForEOT @ 0x1C0146BF4 (TxfProcessTxfVscbDereferencesForEOT.c)
 *     TxfFreeQueuedTopsVersionsAfterCheckpoint @ 0x1C01482C8 (TxfFreeQueuedTopsVersionsAfterCheckpoint.c)
 *     TxfDeleteTxfRmcb @ 0x1C0155428 (TxfDeleteTxfRmcb.c)
 *     TxfAsyncCheckpoint @ 0x1C02049A4 (TxfAsyncCheckpoint.c)
 *     TxfHandleLogFileFull @ 0x1C020906C (TxfHandleLogFileFull.c)
 */

__int64 __fastcall TxfCriticalRmWorkItem(__int64 P)
{
  __int64 v2; // rdx
  __int64 v3; // rdi
  _OWORD *v4; // rax
  const GUID *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r14
  ULONG_PTR v8; // rax
  __int64 v9; // rcx
  BOOLEAN IsResourceAcquiredExclusiveLite; // si
  char v11; // cl
  __int64 v12; // rcx
  __int64 v14; // [rsp+28h] [rbp-E0h]
  signed __int64 v15; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v16[40]; // [rsp+40h] [rbp-C8h] BYREF
  const GUID *v17[4]; // [rsp+68h] [rbp-A0h] BYREF
  int v18; // [rsp+88h] [rbp-80h] BYREF
  int v19; // [rsp+90h] [rbp-78h]
  int v20; // [rsp+214h] [rbp+10Ch]

  memset(v16, 0, sizeof(v16));
  v3 = *(_QWORD *)(P + 24);
  v4 = *(_OWORD **)(v3 + 1152);
  if ( v4 )
  {
    v5 = (const GUID *)&v17[1];
    *(_OWORD *)&v17[1] = *v4;
  }
  else
  {
    v5 = 0LL;
  }
  v17[0] = v5;
  v7 = IoSetActivityIdThread(v5, v2);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    McTemplateK0pq(v6, &WORKITEM_START, v17[0], v3, 10);
  NtfsInitializeLocalIrpContext(0LL, (__int64)&v18);
  v8 = NtfsInitializeTopLevelIrp((__int64)v16, 1, 1);
  NtfsUpdateIrpContextWithTopLevel((__int64)&v18, v8);
  NtfsSetIrpContextVcb((__int64)&v18, *(_QWORD *)(P + 16));
  v9 = *(_QWORD *)(P + 24);
  v19 |= 0x10001u;
  v20 |= 0x80008u;
  IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v9 + 1016));
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(P + 24) + 1016LL), 1u);
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(P + 24) + 912LL), 1u);
  while ( 1 )
  {
    do
    {
      v11 = 0;
      if ( (*(_DWORD *)(P + 136) & 8) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(P + 136), 0xFFFFFFF7);
        TxfHandleLogFileFull(&v18, P);
        v11 = 1;
      }
      if ( (*(_DWORD *)(P + 136) & 0x10) != 0 && (unsigned int)(*(_DWORD *)(P + 132) - 1) <= 1 )
      {
        _InterlockedAnd((volatile signed __int32 *)(P + 136), 0xFFFFFFEF);
        TxfAsyncCheckpoint((int)&v18, P);
        v11 = 1;
      }
      if ( (*(_DWORD *)(P + 136) & 0x40) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(P + 136), 0xFFFFFFBF);
        TxfAdvanceBaseLsn((__int64)&v18, P);
        v11 = 1;
      }
      if ( (*(_DWORD *)(P + 136) & 0x20) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(P + 136), 0xFFFFFFDF);
        v15 = _InterlockedCompareExchange64(
                (volatile signed __int64 *)(P + 408),
                NtfsLarge0.QuadPart,
                NtfsLarge0.QuadPart);
        TxfFreeQueuedTopsVersionsAfterCheckpoint(P, &v15);
        v11 = 1;
      }
      if ( (*(_DWORD *)(P + 136) & 0x80u) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(P + 136), 0xFFFFFF7F);
        TxfProcessTxfVscbDereferencesForEOT(P);
        v11 = 1;
      }
    }
    while ( v11 );
    if ( IsResourceAcquiredExclusiveLite )
      break;
    _InterlockedAnd((volatile signed __int32 *)(P + 136), 0xFFFFFFFE);
    IsResourceAcquiredExclusiveLite = 1;
  }
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(P + 24) + 912LL));
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(P + 24) + 1016LL));
  _InterlockedDecrement((volatile signed __int32 *)(P + 56));
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(P + 64), 0xFFFFFFFF) == 1 )
    TxfDeleteTxfRmcb((PVOID)P);
  v19 &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)&v18, 0LL);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
  {
    LODWORD(v14) = 10;
    McTemplateK0pq(v12, &WORKITEM_COMPLETE, v17[0], v3, v14);
  }
  return IoClearActivityIdThread(v7);
}
