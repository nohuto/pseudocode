/*
 * XREFs of ParentIdleNotificationRequestComplete @ 0x1C0005B60
 * Callers:
 *     <none>
 * Callees:
 *     FdoSendSetPowerRequest @ 0x1C0002B50 (FdoSendSetPowerRequest.c)
 *     WPP_RECORDER_SF_d @ 0x1C0004620 (WPP_RECORDER_SF_d.c)
 *     UsbcReleaseRemoveLock @ 0x1C0004750 (UsbcReleaseRemoveLock.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0005910 (WPP_RECORDER_SF_qd.c)
 *     CompleteAllFunctionIdleIrps @ 0x1C0005D60 (CompleteAllFunctionIdleIrps.c)
 *     ChangeIdleState @ 0x1C0006040 (ChangeIdleState.c)
 *     AllocateWorker @ 0x1C0007500 (AllocateWorker.c)
 */

__int64 __fastcall ParentIdleNotificationRequestComplete(__int64 a1, _DWORD *a2, __int64 a3)
{
  char v5; // r14
  int v6; // esi
  int v7; // edx
  int v8; // eax
  int v9; // edx
  int v10; // edx
  _QWORD *PoolWithTag; // rdi
  KIRQL v12; // r15
  unsigned int v14; // esi
  int Worker; // eax
  int v16; // edx
  __int64 v17; // [rsp+28h] [rbp-30h]
  __int64 v18; // [rsp+28h] [rbp-30h]

  v5 = 0;
  WPP_RECORDER_SF_qd(
    *(_QWORD *)(a3 + 1368),
    4u,
    7u,
    0x1Cu,
    (__int64)&WPP_cc65aeb23a5be6ec0bbca71068894224_Traceguids,
    *(_QWORD *)(a3 + 32),
    a2[12]);
  v6 = a2[12];
  ChangeIdleState(a3, 3LL);
  LODWORD(v17) = *(_DWORD *)(a3 + 4);
  LOBYTE(v7) = 4;
  WPP_RECORDER_SF_d(*(_QWORD *)(a3 + 1368), v7, 7, 29, (__int64)&WPP_cc65aeb23a5be6ec0bbca71068894224_Traceguids, v17);
  v8 = FdoSendSetPowerRequest((POWER_STATE)1, 0LL, 0LL, a3);
  if ( v8 != 259 && v8 != -2147483631 )
  {
    LODWORD(v18) = v8;
    LOBYTE(v9) = 2;
    WPP_RECORDER_SF_d(*(_QWORD *)(a3 + 1368), v9, 8, 30, (__int64)&WPP_cc65aeb23a5be6ec0bbca71068894224_Traceguids, v18);
    v14 = -1073741670;
    goto LABEL_16;
  }
  PoolWithTag = ExAllocatePoolWithTag(SHIDWORD(WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink), 0x18uLL, 0x43627355u);
  if ( !PoolWithTag )
  {
    v14 = -1073741670;
    LODWORD(v18) = -1073741670;
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a3 + 1368),
      v10,
      8,
      31,
      (__int64)&WPP_cc65aeb23a5be6ec0bbca71068894224_Traceguids,
      v18);
    goto LABEL_16;
  }
  *PoolWithTag = 0LL;
  PoolWithTag[1] = 0LL;
  *((_DWORD *)PoolWithTag + 2) = v6;
  PoolWithTag[2] = a2;
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 344));
  if ( !KeReadStateEvent((PRKEVENT)(a3 + 312)) )
  {
    *(_DWORD *)(a3 + 1228) |= 0x10u;
LABEL_5:
    *(_QWORD *)(a3 + 1232) = PoolWithTag;
    PoolWithTag = 0LL;
    goto LABEL_6;
  }
  if ( !KeReadStateEvent((PRKEVENT)(a3 + 416)) )
  {
    *(_DWORD *)(a3 + 1228) |= 0x20u;
    goto LABEL_5;
  }
  v5 = 1;
LABEL_6:
  KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 344), v12);
  if ( !v5 )
    return 3221225494LL;
  Worker = AllocateWorker(a3, IdleFinishCompletionWorker, PoolWithTag);
  v14 = Worker;
  if ( Worker >= 0 )
    return 3221225494LL;
  LODWORD(v18) = Worker;
  LOBYTE(v16) = 2;
  WPP_RECORDER_SF_d(*(_QWORD *)(a3 + 1368), v16, 8, 32, (__int64)&WPP_cc65aeb23a5be6ec0bbca71068894224_Traceguids, v18);
  ExFreePoolWithTag(PoolWithTag, 0x43627355u);
LABEL_16:
  if ( !*(_BYTE *)(a3 + 1362) || *(_DWORD *)(a3 + 576) == 2 )
    CompleteAllFunctionIdleIrps(a3, v14);
  ChangeIdleState(a3, 0LL);
  KeSetEvent((PRKEVENT)(a3 + 960), 0, 0);
  UsbcReleaseRemoveLock(a3, (__int64)a2);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 200), a2, 0x20u);
  return 3221225494LL;
}
