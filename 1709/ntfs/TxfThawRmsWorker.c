/*
 * XREFs of TxfThawRmsWorker @ 0x1C0001400
 * Callers:
 *     <none>
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0007D9C (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000B780 (NtfsInitializeLocalIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000BAE0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000BE30 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C000C1D0 (NtfsCleanupIrpContext.c)
 *     NtfsExceptionFilter @ 0x1C0017298 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00202D0 (NtfsProcessException.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     McTemplateK0pq @ 0x1C003D800 (McTemplateK0pq.c)
 *     TxfThawRmForSnapshot @ 0x1C00A5FF8 (TxfThawRmForSnapshot.c)
 *     TxfSeekNextRm @ 0x1C00B24D4 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C00B2558 (TxfSeekFirstRM.c)
 *     TxfDeleteTxfRmcb @ 0x1C0155428 (TxfDeleteTxfRmcb.c)
 */

void __fastcall TxfThawRmsWorker(__int64 *StartContext)
{
  __int64 v2; // rsi
  __int128 *v3; // rax
  __int128 *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r14
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rcx
  _QWORD v10[6]; // [rsp+38h] [rbp-2D0h] BYREF
  _BYTE v11[40]; // [rsp+68h] [rbp-2A0h] BYREF
  __int128 *v12; // [rsp+90h] [rbp-278h]
  __int128 v13; // [rsp+98h] [rbp-270h] BYREF
  _BYTE v14[8]; // [rsp+B0h] [rbp-258h] BYREF
  int v15; // [rsp+B8h] [rbp-250h]
  int v16; // [rsp+23Ch] [rbp-CCh]

  v10[2] = StartContext;
  memset(v11, 0, sizeof(v11));
  v2 = *StartContext;
  v10[3] = *StartContext;
  v10[0] = 0LL;
  v10[4] = StartContext;
  v3 = (__int128 *)StartContext[1];
  if ( v3 )
  {
    v13 = *v3;
    v4 = &v13;
  }
  else
  {
    v4 = 0LL;
  }
  v12 = v4;
  v6 = IoSetActivityIdThread();
  v10[5] = v6;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    McTemplateK0pq(v5, &WORKITEM_START, v12, StartContext, 12);
  v10[1] = v14;
  NtfsInitializeLocalIrpContext(0LL, v14);
  LOBYTE(v7) = 1;
  v8 = NtfsInitializeTopLevelIrp(v11, v7);
  NtfsUpdateIrpContextWithTopLevel(v14, v8);
  NtfsSetIrpContextVcb(v14, v2);
  v15 |= 0x10001u;
  v16 |= 0x80008u;
  KeWaitForSingleObject(StartContext + 4, Executive, 0, 0, 0LL);
  TxfSeekFirstRM(v2, v10);
  while ( v10[0] )
  {
    TxfThawRmForSnapshot((unsigned int)v14);
    TxfSeekNextRm(v10);
  }
  ExFreePoolWithTag(StartContext, 0);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v2 + 6576));
  *(_BYTE *)(v2 + 6632) = 0;
  KeSetEvent((PRKEVENT)(v2 + 6640), 0, 0);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v2 + 6576));
  v15 &= ~0x10000u;
  NtfsCleanupIrpContext(v14, 0LL);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    McTemplateK0pq(v9, &WORKITEM_COMPLETE, v12, StartContext, 12);
  IoClearActivityIdThread(v6);
}
