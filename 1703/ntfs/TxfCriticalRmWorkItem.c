/*
 * XREFs of TxfCriticalRmWorkItem @ 0x1C01378B0
 * Callers:
 *     TxfDelayedRmWorkItem @ 0x1C0136D74 (TxfDelayedRmWorkItem.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0007A20 (NtfsSetIrpContextVcb.c)
 *     NtfsCleanupIrpContext @ 0x1C0009F90 (NtfsCleanupIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AA70 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000ADB0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000B114 (NtfsInitializeLocalIrpContext.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     Template_pq @ 0x1C0039A5C (Template_pq.c)
 *     TxfAdvanceBaseLsn @ 0x1C004E38C (TxfAdvanceBaseLsn.c)
 *     TxfProcessTxfVscbDereferencesForEOT @ 0x1C0136C0C (TxfProcessTxfVscbDereferencesForEOT.c)
 *     TxfFreeQueuedTopsVersionsAfterCheckpoint @ 0x1C01382D8 (TxfFreeQueuedTopsVersionsAfterCheckpoint.c)
 *     TxfDeleteTxfRmcb @ 0x1C01E5F84 (TxfDeleteTxfRmcb.c)
 *     TxfAsyncCheckpoint @ 0x1C01F5B50 (TxfAsyncCheckpoint.c)
 *     TxfHandleLogFileFull @ 0x1C01FA1C4 (TxfHandleLogFileFull.c)
 */

__int64 __fastcall TxfCriticalRmWorkItem(__int64 a1)
{
  __int64 v2; // rdi
  _OWORD *v3; // rax
  const GUID *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r14
  ULONG_PTR v7; // rax
  __int64 v8; // rcx
  BOOLEAN IsResourceAcquiredExclusiveLite; // si
  char v10; // cl
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v14; // [rsp+28h] [rbp-E0h]
  CLFS_LSN plsn1; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v16[40]; // [rsp+40h] [rbp-C8h] BYREF
  const GUID *v17[4]; // [rsp+68h] [rbp-A0h] BYREF
  int v18; // [rsp+88h] [rbp-80h] BYREF
  int v19; // [rsp+90h] [rbp-78h]
  int v20; // [rsp+214h] [rbp+10Ch]

  memset(v16, 0, sizeof(v16));
  v2 = *(_QWORD *)(a1 + 24);
  v3 = *(_OWORD **)(v2 + 1152);
  if ( v3 )
  {
    v4 = (const GUID *)&v17[1];
    *(_OWORD *)&v17[1] = *v3;
  }
  else
  {
    v4 = 0LL;
  }
  v17[0] = v4;
  v6 = IoSetActivityIdThread(v4);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    Template_pq(v5, &WORKITEM_START, v17[0], v2, 10);
  NtfsInitializeLocalIrpContext(0LL, &v18);
  v7 = NtfsInitializeTopLevelIrp((__int64)v16, 1, 1);
  NtfsUpdateIrpContextWithTopLevel((__int64)&v18, v7);
  NtfsSetIrpContextVcb((__int64)&v18, *(_QWORD *)(a1 + 16));
  v8 = *(_QWORD *)(a1 + 24);
  v19 |= 0x10001u;
  v20 |= 0x80008u;
  IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v8 + 1016));
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 1016LL), 1u);
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 912LL), 1u);
  while ( 1 )
  {
    do
    {
      v10 = 0;
      if ( (*(_DWORD *)(a1 + 136) & 8) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(a1 + 136), 0xFFFFFFF7);
        TxfHandleLogFileFull(&v18, a1);
        v10 = 1;
      }
      if ( (*(_DWORD *)(a1 + 136) & 0x10) != 0 && (unsigned int)(*(_DWORD *)(a1 + 132) - 1) <= 1 )
      {
        _InterlockedAnd((volatile signed __int32 *)(a1 + 136), 0xFFFFFFEF);
        TxfAsyncCheckpoint((int)&v18, a1);
        v10 = 1;
      }
      if ( (*(_DWORD *)(a1 + 136) & 0x40) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(a1 + 136), 0xFFFFFFBF);
        TxfAdvanceBaseLsn((__int64)&v18, a1);
        v10 = 1;
      }
      if ( (*(_DWORD *)(a1 + 136) & 0x20) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(a1 + 136), 0xFFFFFFDF);
        plsn1.ullOffset = _InterlockedCompareExchange64(
                            (volatile signed __int64 *)(a1 + 408),
                            NtfsLarge0.QuadPart,
                            NtfsLarge0.QuadPart);
        TxfFreeQueuedTopsVersionsAfterCheckpoint(a1, &plsn1);
        v10 = 1;
      }
      if ( (*(_DWORD *)(a1 + 136) & 0x80u) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(a1 + 136), 0xFFFFFF7F);
        TxfProcessTxfVscbDereferencesForEOT(a1);
        v10 = 1;
      }
    }
    while ( v10 );
    if ( IsResourceAcquiredExclusiveLite )
      break;
    _InterlockedAnd((volatile signed __int32 *)(a1 + 136), 0xFFFFFFFE);
    IsResourceAcquiredExclusiveLite = 1;
  }
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 912LL));
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 1016LL));
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 56));
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 64), 0xFFFFFFFF) == 1 )
    TxfDeleteTxfRmcb((PVOID)a1);
  v19 &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)&v18, 0LL, v11);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
  {
    LODWORD(v14) = 10;
    Template_pq(v12, &WORKITEM_COMPLETE, v17[0], v2, v14);
  }
  return IoClearActivityIdThread(v6);
}
