/*
 * XREFs of TxfThawRmsWorker @ 0x1C0047A50
 * Callers:
 *     <none>
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C00059AC (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000CB6C (NtfsInitializeLocalIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000D180 (NtfsInitializeTopLevelIrp.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000D530 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsCleanupIrpContext @ 0x1C000DA30 (NtfsCleanupIrpContext.c)
 *     NtfsProcessException @ 0x1C001D210 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020958 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     Template_pq @ 0x1C00360E8 (Template_pq.c)
 *     TxfSeekNextRm @ 0x1C00FB514 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C00FB590 (TxfSeekFirstRM.c)
 *     TxfDeleteTxfRmcb @ 0x1C01CBCD4 (TxfDeleteTxfRmcb.c)
 *     TxfThawRmForSnapshot @ 0x1C01D4FAC (TxfThawRmForSnapshot.c)
 */

void __fastcall TxfThawRmsWorker(__int64 *StartContext)
{
  unsigned __int64 v1; // rbp
  __int64 v3; // rsi
  _OWORD *v4; // rax
  unsigned __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r9
  __int64 v8; // r14
  ULONG_PTR v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r9
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-50h]
  PLARGE_INTEGER Timeouta; // [rsp+20h] [rbp-50h]
  char v14; // [rsp+70h] [rbp+0h] BYREF

  v1 = (unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFC0uLL;
  *(_QWORD *)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = StartContext;
  memset((void *)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFC0uLL) + 48), 0, 0x28uLL);
  v3 = *StartContext;
  *(_QWORD *)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = *StartContext;
  *(_QWORD *)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0LL;
  v4 = (_OWORD *)StartContext[1];
  if ( v4 )
  {
    *(_OWORD *)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) = *v4;
    v5 = v1 + 96;
  }
  else
  {
    v5 = 0LL;
  }
  *(_QWORD *)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) = v5;
  v8 = IoSetActivityIdThread(v5);
  *(_QWORD *)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = v8;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
  {
    LODWORD(Timeout) = 12;
    Template_pq(
      v6,
      &WORKITEM_START,
      *(const GUID **)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58),
      v7,
      (__int64)Timeout);
  }
  *(_QWORD *)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = ((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                       + 112;
  NtfsInitializeLocalIrpContext(0LL, v1 + 112);
  v9 = NtfsInitializeTopLevelIrp(v1 + 48, 1, 1);
  NtfsUpdateIrpContextWithTopLevel(v1 + 112, v9);
  NtfsSetIrpContextVcb(v1 + 112, v3);
  *(_DWORD *)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78) |= 0x10001u;
  *(_DWORD *)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1FC) |= 0x80008u;
  KeWaitForSingleObject(StartContext + 4, Executive, 0, 0, 0LL);
  TxfSeekFirstRM(v3, v1 + 8);
  while ( *(_QWORD *)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFC0uLL) + 8) )
  {
    TxfThawRmForSnapshot(v1 + 112);
    TxfSeekNextRm(v1 + 8);
  }
  ExFreePoolWithTag(StartContext, 0);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v3 + 6592));
  *(_BYTE *)(v3 + 6648) = 0;
  KeSetEvent((PRKEVENT)(v3 + 6656), 0, 0);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v3 + 6592));
  *(_DWORD *)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78) &= ~0x10000u;
  NtfsCleanupIrpContext(v1 + 112, 0LL);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
  {
    LODWORD(Timeouta) = 12;
    Template_pq(
      v10,
      &WORKITEM_COMPLETE,
      *(const GUID **)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58),
      v11,
      (__int64)Timeouta);
  }
  IoClearActivityIdThread(v8);
}
