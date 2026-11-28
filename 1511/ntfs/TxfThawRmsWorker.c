/*
 * XREFs of TxfThawRmsWorker @ 0x1C0025800
 * Callers:
 *     <none>
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0005C8C (NtfsSetIrpContextVcb.c)
 *     NtfsCleanupIrpContext @ 0x1C000D590 (NtfsCleanupIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000E090 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E3D0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000E720 (NtfsInitializeLocalIrpContext.c)
 *     NtfsProcessException @ 0x1C001B34C (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EAEC (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     Template_pq @ 0x1C00381AC (Template_pq.c)
 *     TxfSeekNextRm @ 0x1C0099324 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C00993A0 (TxfSeekFirstRM.c)
 *     TxfThawRmForSnapshot @ 0x1C0132CE8 (TxfThawRmForSnapshot.c)
 *     TxfDeleteTxfRmcb @ 0x1C01483A4 (TxfDeleteTxfRmcb.c)
 */

void __fastcall TxfThawRmsWorker(__int64 *StartContext)
{
  unsigned __int64 v1; // rbp
  __int64 v3; // r14
  _OWORD *v4; // rax
  unsigned __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r15
  ULONG_PTR v8; // rax
  __int64 v9; // rcx
  char v10; // [rsp+70h] [rbp+0h] BYREF

  v1 = (unsigned __int64)&v10 & 0xFFFFFFFFFFFFFFC0uLL;
  *(_QWORD *)(v1 + 40) = StartContext;
  *(_BYTE *)(v1 + 56) = 0;
  memset((void *)(((unsigned __int64)&v10 & 0xFFFFFFFFFFFFFFC0uLL) + 57), 0, 0x27uLL);
  v3 = *StartContext;
  *(_QWORD *)(((unsigned __int64)&v10 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = *StartContext;
  *(_QWORD *)(((unsigned __int64)&v10 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0LL;
  *(_QWORD *)(((unsigned __int64)&v10 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = StartContext;
  v4 = (_OWORD *)StartContext[1];
  if ( v4 )
  {
    *(_OWORD *)(((unsigned __int64)&v10 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68) = *v4;
    v5 = v1 + 104;
  }
  else
  {
    v5 = 0LL;
  }
  *(_QWORD *)(((unsigned __int64)&v10 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) = v5;
  v7 = IoSetActivityIdThread(v5);
  *(_QWORD *)(((unsigned __int64)&v10 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = v7;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000) != 0 )
    Template_pq(
      v6,
      &WORKITEM_START,
      *(_QWORD *)(((unsigned __int64)&v10 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60),
      StartContext,
      12);
  *(_QWORD *)(((unsigned __int64)&v10 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = ((unsigned __int64)&v10 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                       + 128;
  NtfsInitializeLocalIrpContext(0LL, (_WORD *)(v1 + 128));
  v8 = NtfsInitializeTopLevelIrp(v1 + 56, 1, 1);
  NtfsUpdateIrpContextWithTopLevel(v1 + 128, v8);
  NtfsSetIrpContextVcb(v1 + 128, v3);
  *(_DWORD *)(((unsigned __int64)&v10 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88) |= 0x10001u;
  *(_DWORD *)(((unsigned __int64)&v10 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20C) |= 0x80008u;
  KeWaitForSingleObject(StartContext + 4, Executive, 0, 0, 0LL);
  TxfSeekFirstRM(v3, v1 + 8);
  while ( *(_QWORD *)(((unsigned __int64)&v10 & 0xFFFFFFFFFFFFFFC0uLL) + 8) )
  {
    TxfThawRmForSnapshot(v1 + 128);
    TxfSeekNextRm(v1 + 8);
  }
  ExFreePoolWithTag(StartContext, 0);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v3 + 6584));
  *(_BYTE *)(v3 + 6640) = 0;
  KeSetEvent((PRKEVENT)(v3 + 6648), 0, 0);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v3 + 6584));
  *(_DWORD *)(((unsigned __int64)&v10 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88) &= ~0x10000u;
  NtfsCleanupIrpContext(v1 + 128, 0LL);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000) != 0 )
    Template_pq(
      v9,
      &WORKITEM_COMPLETE,
      *(_QWORD *)(((unsigned __int64)&v10 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60),
      StartContext,
      12);
  IoClearActivityIdThread(v7);
}
