/*
 * XREFs of DispatchPdoIdleNotificationRequest @ 0x1C0005D90
 * Callers:
 *     DispatchPdoInternalDeviceControl @ 0x1C0001450 (DispatchPdoInternalDeviceControl.c)
 * Callees:
 *     UsbcCompleteIrp @ 0x1C0002F20 (UsbcCompleteIrp.c)
 *     WPP_RECORDER_SF_q @ 0x1C00042C0 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0004470 (WPP_RECORDER_SF_qq.c)
 *     AllocateWorker @ 0x1C00073C0 (AllocateWorker.c)
 *     CompleteFunctionIdleIrp @ 0x1C000837C (CompleteFunctionIdleIrp.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C000F6A0 (WPP_RECORDER_SF_qqd.c)
 *     QueueIdleCallbackWorkItemForFunctionSuspend @ 0x1C00123AC (QueueIdleCallbackWorkItemForFunctionSuspend.c)
 *     WPP_RECORDER_SF_qqD @ 0x1C00126B0 (WPP_RECORDER_SF_qqD_ea_1C00126B0.c)
 *     ResumeIdleTimerWorker @ 0x1C001D050 (ResumeIdleTimerWorker.c)
 */

__int64 __fastcall DispatchPdoIdleNotificationRequest(char *PeekContext, PIRP Irp)
{
  __int64 v2; // rdi
  int v5; // edx
  _NAMED_PIPE_CREATE_PARAMETERS *Parameters; // rcx
  KIRQL v7; // dl
  char v8; // bp
  KIRQL v9; // al
  _DWORD *v10; // r9
  __int64 v11; // rcx
  __int64 result; // rax
  int v13; // edx
  int v14; // r8d
  int v15; // r9d
  unsigned int v16; // esi
  int v17; // edx
  int v18; // edx
  int v19; // [rsp+20h] [rbp-28h]

  v2 = *((_QWORD *)PeekContext + 29);
  WPP_RECORDER_SF_qq(*(_QWORD *)(v2 + 1368), 4u, 7u, 0x17u, (__int64)&WPP_cc65aeb23a5be6ec0bbca71068894224_Traceguids);
  Parameters = Irp->Tail.Overlay.CurrentStackLocation->Parameters.CreatePipe.Parameters;
  if ( !Parameters )
  {
    LOBYTE(v5) = 4;
    WPP_RECORDER_SF_q(
      *(_QWORD *)(v2 + 1368),
      v5,
      7,
      24,
      (__int64)&WPP_cc65aeb23a5be6ec0bbca71068894224_Traceguids,
      (char)Irp);
    v16 = -1073741224;
LABEL_25:
    WPP_RECORDER_SF_qqD(*(_QWORD *)(v2 + 1368), v13, v14, v15, v19, *((_QWORD *)PeekContext + 28), (char)Irp, v16);
    UsbcCompleteIrp(v2, v16, Irp);
    return v16;
  }
  if ( !*(_QWORD *)&Parameters->NamedPipeType )
  {
    WPP_RECORDER_SF_qq(*(_QWORD *)(v2 + 1368), 4u, 7u, 0x19u, (__int64)&WPP_cc65aeb23a5be6ec0bbca71068894224_Traceguids);
    v16 = -1073741224;
    goto LABEL_25;
  }
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 696));
  if ( *((char **)PeekContext + 23) != PeekContext + 184 || PeekContext[118] )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 696), v7);
    v16 = -2147483631;
    LOBYTE(v18) = 2;
    WPP_RECORDER_SF_qqd(
      *(_QWORD *)(v2 + 1368),
      v18,
      7,
      26,
      (__int64)&WPP_cc65aeb23a5be6ec0bbca71068894224_Traceguids,
      *((_QWORD *)PeekContext + 28),
      (char)Irp,
      17);
    goto LABEL_25;
  }
  PeekContext[118] = 1;
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 696), v7);
  if ( !*(_BYTE *)(v2 + 1362) )
  {
    IoCsqInsertIrp((PIO_CSQ)(PeekContext + 120), Irp, 0LL);
    if ( *(_BYTE *)(v2 + 1376) != 1 )
    {
      v8 = 1;
      v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 696));
      v10 = *(_DWORD **)(v2 + 128);
      v11 = 0LL;
      if ( *v10 )
      {
        while ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)&v10[2 * v11 + 2] + 64LL) + 304LL) & 0x17) != 0 )
        {
          v11 = (unsigned int)(v11 + 1);
          if ( (unsigned int)v11 >= *v10 )
            goto LABEL_12;
        }
        v8 = 0;
      }
LABEL_12:
      KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 696), v9);
      if ( !v8 )
        return 259LL;
      if ( !KeGetCurrentIrql() )
      {
        ResumeIdleTimerWorker(v2, 0LL);
        return 259LL;
      }
      if ( (int)AllocateWorker(v2, ResumeIdleTimerWorker, 0LL) >= 0 )
        return 259LL;
      LOBYTE(v17) = 2;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(v2 + 1368),
        v17,
        7,
        64,
        (__int64)&WPP_cc65aeb23a5be6ec0bbca71068894224_Traceguids,
        *(_QWORD *)(v2 + 32));
    }
    CompleteFunctionIdleIrp(PeekContext);
    return 259LL;
  }
  result = QueueIdleCallbackWorkItemForFunctionSuspend(PeekContext, v2, Irp);
  v16 = result;
  if ( (_DWORD)result != 259 )
    goto LABEL_25;
  return result;
}
