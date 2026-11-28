/*
 * XREFs of DispatchPdoSetPower @ 0x1C00038A0
 * Callers:
 *     USBC_Dispatch @ 0x1C0001000 (USBC_Dispatch.c)
 * Callees:
 *     UnblockWorkBlockedOnPendingParentD0 @ 0x1C00028B0 (UnblockWorkBlockedOnPendingParentD0.c)
 *     EnableIdleTimer @ 0x1C0003540 (EnableIdleTimer.c)
 *     WPP_RECORDER_SF_qDL @ 0x1C0003FD0 (WPP_RECORDER_SF_qDL.c)
 *     WPP_RECORDER_SF_qccccqd @ 0x1C0004070 (WPP_RECORDER_SF_qccccqd.c)
 *     WPP_RECORDER_SF_qqL @ 0x1C0004180 (WPP_RECORDER_SF_qqL.c)
 *     WPP_RECORDER_SF_ @ 0x1C0004220 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_q @ 0x1C00042C0 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qLL @ 0x1C0004380 (WPP_RECORDER_SF_qLL.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0004470 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_d @ 0x1C0004620 (WPP_RECORDER_SF_d.c)
 *     UsbcReleaseRemoveLock @ 0x1C0004750 (UsbcReleaseRemoveLock.c)
 *     UsbcAcquireRemoveLock @ 0x1C00047F0 (UsbcAcquireRemoveLock.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00057D0 (WPP_RECORDER_SF_qd.c)
 *     ChangeIdleState @ 0x1C0005F00 (ChangeIdleState.c)
 *     AllocateWorker @ 0x1C00073C0 (AllocateWorker.c)
 *     ResumeIdleTimer @ 0x1C0008278 (ResumeIdleTimer.c)
 *     CompleteFunctionIdleIrp @ 0x1C000837C (CompleteFunctionIdleIrp.c)
 *     WPP_RECORDER_SF_qD @ 0x1C000F57C (WPP_RECORDER_SF_qD_ea_1C000F57C.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C000F6A0 (WPP_RECORDER_SF_qqd.c)
 *     AllocateWorkerIfNeeded @ 0x1C000FD74 (AllocateWorkerIfNeeded.c)
 *     CancelRemoteWakeNotificationIrp @ 0x1C0010DE4 (CancelRemoteWakeNotificationIrp.c)
 *     CheckParentWaitWake @ 0x1C0010EEC (CheckParentWaitWake.c)
 *     SendSetFeatureControlRequestForFunctionSuspend @ 0x1C0011EE0 (SendSetFeatureControlRequestForFunctionSuspend.c)
 *     StartIdleTimer @ 0x1C001B840 (StartIdleTimer.c)
 *     AcquireMutex @ 0x1C001BA90 (AcquireMutex.c)
 *     WaitForSignal @ 0x1C001BB00 (WaitForSignal.c)
 *     StopIdleTimer @ 0x1C001D130 (StopIdleTimer.c)
 */

__int64 __fastcall DispatchPdoSetPower(char *PeekContext, __int64 a2, int a3)
{
  __int64 v3; // rsi
  __int64 v5; // rbx
  __int64 v6; // r14
  int v7; // ecx
  int v8; // ecx
  KIRQL v9; // al
  KIRQL v10; // di
  int v11; // edx
  int v12; // r8d
  int v13; // r9d
  int v14; // edi
  int v15; // edx
  int v16; // r8d
  int v17; // edx
  int v18; // r13d
  char v19; // r13
  int v20; // edx
  int v21; // r8d
  int v22; // edx
  int v23; // ecx
  KIRQL v24; // al
  int v25; // edx
  KIRQL v26; // r12
  int v27; // ecx
  int v28; // edx
  int v29; // edx
  int v30; // r8d
  int v31; // edx
  KIRQL v32; // al
  int v33; // edx
  KIRQL v34; // r12
  int v35; // edx
  KIRQL v36; // r8
  char *v37; // rax
  _QWORD *v38; // rdx
  int v39; // edx
  _DEVICE_OBJECT *v40; // rcx
  int v42; // edx
  __int64 v43; // r15
  PIRP v44; // rax
  _IRP *v45; // rdi
  int v46; // eax
  KIRQL v47; // r12
  int v48; // eax
  bool v49; // di
  int v50; // edx
  int v51; // r8d
  int v52; // r9d
  bool v53; // r13
  char v54; // r15
  int v55; // ecx
  int v56; // edx
  int v57; // edx
  int v58; // edx
  KIRQL v59; // al
  bool v60; // di
  PIRP v61; // rax
  int v62; // ecx
  int v63; // ecx
  int v64; // ecx
  NTSTATUS v65; // eax
  int v66; // edx
  int Context; // [rsp+20h] [rbp-68h]
  int Contexta; // [rsp+20h] [rbp-68h]
  PIRP *Irp; // [rsp+28h] [rbp-60h]
  PIRP *Irpa; // [rsp+28h] [rbp-60h]
  char v71; // [rsp+30h] [rbp-58h]
  int v72; // [rsp+90h] [rbp+8h]
  NTSTATUS v73; // [rsp+90h] [rbp+8h]

  v3 = *(_QWORD *)(a2 + 184);
  v5 = *((_QWORD *)PeekContext + 29);
  v6 = a2;
  v7 = *(_DWORD *)(v3 + 16);
  if ( !v7 )
  {
    WPP_RECORDER_SF_qqL(*(_QWORD *)(v5 + 1368), a2, a3, 63);
    return 0;
  }
  if ( v7 != 1 )
    return *(unsigned int *)(a2 + 48);
  v8 = *(_DWORD *)(v3 + 24);
  if ( v8 != 1 )
  {
    if ( (unsigned int)(v8 - 2) > 2 )
    {
      LOBYTE(a2) = 4;
      WPP_RECORDER_SF_qD(
        *(_QWORD *)(v5 + 1368),
        a2,
        3,
        69,
        (__int64)&WPP_23c54f35a2a09fffe61e5ec50eed9b86_Traceguids,
        *((_QWORD *)PeekContext + 28),
        v8);
      return *(unsigned int *)(v6 + 48);
    }
    WPP_RECORDER_SF_qqL(*(_QWORD *)(v5 + 1368), a2, a3, 66);
    if ( *(_DWORD *)(v3 + 24) == 4 && !PeekContext[116] )
    {
      v43 = *((_QWORD *)PeekContext + 29);
      v44 = IoCsqRemoveNextIrp((PIO_CSQ)(PeekContext + 32), PeekContext);
      v45 = v44;
      if ( v44 )
      {
        v44->IoStatus.Status = -1073741101;
        if ( *(_BYTE *)(v43 + 1362) )
        {
          CancelRemoteWakeNotificationIrp(PeekContext, v44);
        }
        else
        {
          LOBYTE(v42) = 4;
          WPP_RECORDER_SF_qqd(
            *(_QWORD *)(v43 + 1368),
            v42,
            3,
            21,
            (__int64)&WPP_23c54f35a2a09fffe61e5ec50eed9b86_Traceguids,
            (char)v44,
            *((_QWORD *)PeekContext + 28),
            211);
          IofCompleteRequest(v45, 0);
          UsbcReleaseRemoveLock(v43, v45);
          IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v43 + 200), v45, 0x20u);
        }
        CheckParentWaitWake(*((PVOID *)PeekContext + 29));
      }
      if ( !PeekContext[302] )
        CompleteFunctionIdleIrp(PeekContext);
    }
    v46 = *((_DWORD *)PeekContext + 4);
    *((_DWORD *)PeekContext + 28) = 1;
    if ( v46 != 1 )
    {
      LOBYTE(v42) = 4;
      WPP_RECORDER_SF_qd(
        *(_QWORD *)(v5 + 1368),
        v42,
        3,
        67,
        (__int64)&WPP_23c54f35a2a09fffe61e5ec50eed9b86_Traceguids,
        *((_QWORD *)PeekContext + 28),
        v46);
      return 0;
    }
    v47 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 696));
    v48 = *((_DWORD *)PeekContext + 74);
    v49 = (v48 & 0x17) != 0;
    v48 |= 1u;
    *((_DWORD *)PeekContext + 74) = v48;
    WPP_RECORDER_SF_qDL(*(_QWORD *)(v5 + 1368), v50, v51, v52, Context, *((_QWORD *)PeekContext + 28), v48, 2);
    v53 = !v49 && (*((_DWORD *)PeekContext + 74) & 0x17) != 0;
    KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 696), v47);
    *((_DWORD *)PeekContext + 4) = *(_DWORD *)(v3 + 24);
    if ( (unsigned int)(*(_DWORD *)(v3 + 32) - 2) <= 4 )
    {
      v54 = 1;
    }
    else
    {
      v54 = 0;
      if ( !PeekContext[300] && (int)AllocateWorker(v5, SetSelectiveSuspendRegistryFlag, PeekContext) < 0 )
      {
        LOBYTE(v58) = 4;
        WPP_RECORDER_SF_(*(_QWORD *)(v5 + 1368), v58, 3, 68, (__int64)&WPP_23c54f35a2a09fffe61e5ec50eed9b86_Traceguids);
      }
    }
    v14 = 0;
    PoSetPowerState(*((PDEVICE_OBJECT *)PeekContext + 28), *(POWER_STATE_TYPE *)(v3 + 16), *(POWER_STATE *)(v3 + 24));
    if ( *(_BYTE *)(v5 + 1362) )
    {
      v59 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 400));
      v60 = *((_QWORD *)PeekContext + 12) != (_QWORD)(PeekContext + 96);
      KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 400), v59);
      *(_BYTE *)(*(_QWORD *)(v6 + 184) + 3LL) |= 1u;
      SendSetFeatureControlRequestForFunctionSuspend(v5, PeekContext, v6, v60);
      v14 = 259;
    }
    if ( !v54 && v53 )
      ResumeIdleTimer(v5);
    return (unsigned int)v14;
  }
  v71 = a2;
  LOBYTE(a2) = 4;
  WPP_RECORDER_SF_qq(
    *(_QWORD *)(v5 + 1368),
    a2,
    3,
    64,
    (__int64)&WPP_23c54f35a2a09fffe61e5ec50eed9b86_Traceguids,
    *((_QWORD *)PeekContext + 28),
    v71);
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 696));
  *((_DWORD *)PeekContext + 74) &= ~1u;
  v10 = v9;
  WPP_RECORDER_SF_qDL(
    *(_QWORD *)(v5 + 1368),
    v11,
    v12,
    v13,
    Contexta,
    *((_QWORD *)PeekContext + 28),
    *((_DWORD *)PeekContext + 74),
    2);
  KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 696), v10);
  if ( *(_BYTE *)(v5 + 1362) )
  {
    v61 = IoCsqRemoveNextIrp((PIO_CSQ)(PeekContext + 32), PeekContext);
    if ( v61 )
      CancelRemoteWakeNotificationIrp(PeekContext, v61);
  }
  v14 = 0;
  if ( *(_BYTE *)(v5 + 1376) != 1 )
  {
    AcquireMutex((PVOID)(v5 + 904));
    Irp = *(PIRP **)(v5 + 32);
    WPP_RECORDER_SF_qccccqd(*(_QWORD *)(v5 + 1368), v15, v16, 58);
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 896));
    v18 = *(_DWORD *)(v5 + 856);
    if ( ((v18 - 1) & 0xFFFFFFFD) == 0 )
    {
      *(_DWORD *)(v5 + 856) = 2;
      LOBYTE(v17) = 4;
      WPP_RECORDER_SF_qLL(
        *(_QWORD *)(v5 + 1368),
        v17,
        7,
        59,
        (__int64)&WPP_cc65aeb23a5be6ec0bbca71068894224_Traceguids,
        *(_QWORD *)(v5 + 32),
        v18,
        2);
      if ( v18 == 1 )
        StopIdleTimer(v5);
    }
    KeReleaseMutex((PRKMUTEX)(v5 + 904), 0);
  }
  v19 = 1;
  if ( *(_BYTE *)(v5 + 1376) != 1 )
  {
    AcquireMutex((PVOID)(v5 + 904));
    Irp = *(PIRP **)(v5 + 32);
    WPP_RECORDER_SF_qccccqd(*(_QWORD *)(v5 + 1368), v20, v21, 58);
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 896));
    v23 = *(_DWORD *)(v5 + 856);
    v72 = v23;
    if ( ((v23 - 1) & 0xFFFFFFFD) == 0 )
    {
      *(_DWORD *)(v5 + 856) = 2;
      LOBYTE(v22) = 4;
      WPP_RECORDER_SF_qLL(
        *(_QWORD *)(v5 + 1368),
        v22,
        7,
        59,
        (__int64)&WPP_cc65aeb23a5be6ec0bbca71068894224_Traceguids,
        *(_QWORD *)(v5 + 32),
        v23,
        2);
      if ( v72 == 1 )
        StopIdleTimer(v5);
    }
    KeReleaseMutex((PRKMUTEX)(v5 + 904), 0);
  }
  while ( 1 )
  {
    v24 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 696));
    v26 = v24;
    if ( *(_DWORD *)(v5 + 12) == 7 )
      goto LABEL_52;
    v27 = *(_DWORD *)(v5 + 688);
    if ( !v27 || v27 == 3 )
      break;
    v55 = v27 - 1;
    if ( !v55 )
      goto LABEL_51;
    v62 = v55 - 1;
    if ( !v62 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 696), v24);
LABEL_57:
      EnableIdleTimer(v5, 1);
      goto LABEL_16;
    }
    v63 = v62 - 2;
    if ( !v63 )
    {
LABEL_51:
      ChangeIdleState(v5, 2LL);
      goto LABEL_52;
    }
    if ( v63 != 1 )
    {
      LOBYTE(v25) = 2;
      LODWORD(Irp) = *(_DWORD *)(v5 + 688);
      WPP_RECORDER_SF_d(
        *(_QWORD *)(v5 + 1368),
        v25,
        8,
        49,
        (__int64)&WPP_cc65aeb23a5be6ec0bbca71068894224_Traceguids,
        Irp);
LABEL_52:
      KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 696), v26);
      if ( *(_QWORD *)(v5 + 656) )
      {
        LOBYTE(v56) = 4;
        WPP_RECORDER_SF_q(
          *(_QWORD *)(v5 + 1368),
          v56,
          7,
          50,
          (__int64)&WPP_cc65aeb23a5be6ec0bbca71068894224_Traceguids,
          *(_QWORD *)(v5 + 656));
        if ( !IoCancelIrp(*(PIRP *)(v5 + 656)) )
        {
          LOBYTE(v57) = 4;
          WPP_RECORDER_SF_qD(
            *(_QWORD *)(v5 + 1368),
            v57,
            7,
            51,
            (__int64)&WPP_cc65aeb23a5be6ec0bbca71068894224_Traceguids,
            *(_QWORD *)(v5 + 656),
            0);
        }
      }
      if ( !*(_BYTE *)(v5 + 1376) )
        WaitForSignal((PVOID)(v5 + 960));
      goto LABEL_57;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 696), v24);
    if ( !*(_BYTE *)(v5 + 1376) )
      WaitForSignal((PVOID)(v5 + 872));
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 696), v24);
  if ( *(_BYTE *)(v5 + 1376) != 1 )
  {
    AcquireMutex((PVOID)(v5 + 904));
    WPP_RECORDER_SF_qccccqd(*(_QWORD *)(v5 + 1368), v29, v30, 56);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 896), 0xFFFFFFFF) == 1 )
    {
      v64 = *(_DWORD *)(v5 + 856);
      if ( (unsigned int)(v64 - 2) <= 1 )
      {
        *(_DWORD *)(v5 + 856) = 1;
        LOBYTE(v31) = 4;
        WPP_RECORDER_SF_qLL(
          *(_QWORD *)(v5 + 1368),
          v31,
          7,
          57,
          (__int64)&WPP_cc65aeb23a5be6ec0bbca71068894224_Traceguids,
          *(_QWORD *)(v5 + 32),
          v64,
          1);
        StartIdleTimer(v5, 0LL);
      }
    }
    KeReleaseMutex((PRKMUTEX)(v5 + 904), 0);
  }
LABEL_16:
  if ( *(_DWORD *)(v5 + 4) == 1 )
  {
    LOBYTE(v28) = 4;
    WPP_RECORDER_SF_q(
      *(_QWORD *)(v5 + 1368),
      v28,
      3,
      61,
      (__int64)&WPP_4afae36012abe82e297b4e82d395f4c3_Traceguids,
      *(_QWORD *)(v5 + 32));
LABEL_61:
    EnableIdleTimer(v5, 1);
    goto LABEL_23;
  }
  LOBYTE(v28) = 4;
  WPP_RECORDER_SF_q(
    *(_QWORD *)(v5 + 1368),
    v28,
    3,
    60,
    (__int64)&WPP_4afae36012abe82e297b4e82d395f4c3_Traceguids,
    *(_QWORD *)(v5 + 32));
  v32 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 344));
  v34 = v32;
  if ( *(_DWORD *)(v5 + 336) )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 344), v32);
    LOBYTE(v35) = 4;
    WPP_RECORDER_SF_(*(_QWORD *)(v5 + 1368), v35, 3, 70, (__int64)&WPP_23c54f35a2a09fffe61e5ec50eed9b86_Traceguids);
    goto LABEL_19;
  }
  *(_DWORD *)(v5 + 336) = 1;
  LOBYTE(v33) = 4;
  WPP_RECORDER_SF_(*(_QWORD *)(v5 + 1368), v33, 3, 71, (__int64)&WPP_23c54f35a2a09fffe61e5ec50eed9b86_Traceguids);
  KeResetEvent((PRKEVENT)(v5 + 312));
  *(_BYTE *)(v5 + 352) = 1;
  KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 344), v34);
  UsbcAcquireRemoveLock(v5, 1601662800LL, &gSetD0Tag);
  v65 = PoRequestPowerIrp(
          *(PDEVICE_OBJECT *)(v5 + 32),
          2u,
          (POWER_STATE)1,
          (PREQUEST_POWER_COMPLETE)CallbackFdoDeviceSetD0,
          0LL,
          0LL);
  v73 = v65;
  if ( v65 != 259 )
  {
    LODWORD(Irpa) = v65;
    LOBYTE(v66) = 2;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(v5 + 1368),
      v66,
      8,
      72,
      (__int64)&WPP_23c54f35a2a09fffe61e5ec50eed9b86_Traceguids,
      Irpa);
    if ( (int)AllocateWorkerIfNeeded(v5, UnblockWorkBlockedOnPendingParentD0) < 0 )
      UnblockWorkBlockedOnPendingParentD0((char *)v5);
    UsbcReleaseRemoveLock(v5, &gSetD0Tag);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v5 + 200), &gSetD0Tag, 0x20u);
    if ( v73 != -2147483631 )
    {
      v14 = v73;
      goto LABEL_61;
    }
  }
LABEL_19:
  v36 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 344));
  if ( *(_BYTE *)(v5 + 352) )
  {
    *(_BYTE *)(*(_QWORD *)(v6 + 184) + 3LL) |= 1u;
    *((_QWORD *)PeekContext + 45) = DispatchPdoSetPower_SetParentD0Completion;
    v37 = PeekContext + 344;
    *((_QWORD *)PeekContext + 42) = v6;
    v38 = *(_QWORD **)(v5 + 368);
    *((_QWORD *)PeekContext + 43) = v5 + 360;
    *((_QWORD *)PeekContext + 44) = v38;
    if ( *v38 != v5 + 360 )
      __fastfail(3u);
    *v38 = v37;
    v14 = 259;
    *(_QWORD *)(v5 + 368) = v37;
    v19 = 0;
  }
  else if ( *(_DWORD *)(v5 + 4) != 1 )
  {
    v14 = -1073741668;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 344), v36);
  if ( v19 )
    goto LABEL_61;
LABEL_23:
  if ( v14 != 259 )
  {
    if ( v14 < 0 )
    {
      LOBYTE(v39) = 4;
      WPP_RECORDER_SF_qq(
        *(_QWORD *)(v5 + 1368),
        v39,
        3,
        65,
        (__int64)&WPP_23c54f35a2a09fffe61e5ec50eed9b86_Traceguids,
        *((_QWORD *)PeekContext + 28),
        v6);
    }
    v40 = (_DEVICE_OBJECT *)*((_QWORD *)PeekContext + 28);
    *((_DWORD *)PeekContext + 4) = 1;
    PoSetPowerState(v40, *(POWER_STATE_TYPE *)(v3 + 16), *(POWER_STATE *)(v3 + 24));
    CompleteFunctionIdleIrp(PeekContext);
    if ( *(_BYTE *)(v5 + 1362) )
    {
      SendSetFeatureControlRequestForFunctionSuspend(v5, PeekContext, v6, 2LL);
      return 259;
    }
    return 0;
  }
  return (unsigned int)v14;
}
