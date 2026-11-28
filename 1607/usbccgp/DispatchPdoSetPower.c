/*
 * XREFs of DispatchPdoSetPower @ 0x1C0003A00
 * Callers:
 *     USBC_Dispatch @ 0x1C0001000 (USBC_Dispatch.c)
 * Callees:
 *     SetPdoIdle @ 0x1C0001BA8 (SetPdoIdle.c)
 *     UnblockWorkBlockedOnPendingParentD0 @ 0x1C0002A10 (UnblockWorkBlockedOnPendingParentD0.c)
 *     EnableIdleTimer @ 0x1C00036A0 (EnableIdleTimer.c)
 *     WPP_RECORDER_SF_qccccqd @ 0x1C0004140 (WPP_RECORDER_SF_qccccqd.c)
 *     WPP_RECORDER_SF_qqL @ 0x1C0004250 (WPP_RECORDER_SF_qqL.c)
 *     WPP_RECORDER_SF_ @ 0x1C00042F0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_q @ 0x1C0004390 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qLL @ 0x1C0004450 (WPP_RECORDER_SF_qLL.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0004540 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_d @ 0x1C00046F0 (WPP_RECORDER_SF_d.c)
 *     UsbcReleaseRemoveLock @ 0x1C0004820 (UsbcReleaseRemoveLock.c)
 *     UsbcAcquireRemoveLock @ 0x1C00048C0 (UsbcAcquireRemoveLock.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00056C0 (WPP_RECORDER_SF_qd.c)
 *     ChangeIdleState @ 0x1C0005DF0 (ChangeIdleState.c)
 *     AllocateWorker @ 0x1C0007E60 (AllocateWorker.c)
 *     ResumeIdleTimer @ 0x1C00083D8 (ResumeIdleTimer.c)
 *     CompleteFunctionIdleIrp @ 0x1C0008594 (CompleteFunctionIdleIrp.c)
 *     WPP_RECORDER_SF_qD @ 0x1C0010D04 (WPP_RECORDER_SF_qD_ea_1C0010D04.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C0010E28 (WPP_RECORDER_SF_qqd.c)
 *     AllocateWorkerIfNeeded @ 0x1C00114FC (AllocateWorkerIfNeeded.c)
 *     CancelRemoteWakeNotificationIrp @ 0x1C0012574 (CancelRemoteWakeNotificationIrp.c)
 *     CheckParentWaitWake @ 0x1C001267C (CheckParentWaitWake.c)
 *     LockSendSetFeatureControlRequestForFunctionSuspend @ 0x1C0013388 (LockSendSetFeatureControlRequestForFunctionSuspend.c)
 *     WaitForSignal @ 0x1C0020000 (WaitForSignal.c)
 *     StartIdleTimer @ 0x1C0020AB0 (StartIdleTimer.c)
 *     AcquireMutex @ 0x1C0020D00 (AcquireMutex.c)
 *     StopIdleTimer @ 0x1C0022600 (StopIdleTimer.c)
 */

__int64 __fastcall DispatchPdoSetPower(char *PeekContext, __int64 a2, int a3)
{
  __int64 v3; // rdi
  __int64 v5; // rbx
  __int64 v6; // r14
  int v7; // ecx
  int v8; // ecx
  int v9; // esi
  int v10; // edx
  int v11; // r8d
  int v12; // edx
  int v13; // r13d
  char v14; // r13
  int v15; // edx
  int v16; // r8d
  int v17; // edx
  int v18; // r12d
  KIRQL v19; // al
  int v20; // edx
  KIRQL v21; // r12
  int v22; // ecx
  int v23; // edx
  int v24; // edx
  int v25; // r8d
  int v26; // edx
  KIRQL v27; // al
  int v28; // edx
  KIRQL v29; // r12
  int v30; // edx
  KIRQL v31; // r8
  _QWORD *v32; // rax
  _QWORD *v33; // rdx
  int v34; // edx
  _DEVICE_OBJECT *v35; // rcx
  int v37; // edx
  __int64 v38; // r15
  PIRP v39; // rax
  _IRP *v40; // rsi
  int v41; // eax
  char v42; // r12
  char v43; // r15
  int v44; // ecx
  int v45; // edx
  int v46; // edx
  int v47; // edx
  KIRQL v48; // al
  bool v49; // di
  PIRP v50; // rax
  int v51; // ecx
  int v52; // ecx
  int v53; // ecx
  NTSTATUS v54; // eax
  int v55; // edx
  PIRP *Irp; // [rsp+28h] [rbp-60h]
  PIRP *Irpa; // [rsp+28h] [rbp-60h]
  char v58; // [rsp+30h] [rbp-58h]
  NTSTATUS v59; // [rsp+90h] [rbp+8h]

  v3 = *(_QWORD *)(a2 + 184);
  v5 = *((_QWORD *)PeekContext + 29);
  v6 = a2;
  v7 = *(_DWORD *)(v3 + 16);
  if ( !v7 )
  {
    WPP_RECORDER_SF_qqL(*(_QWORD *)(v5 + 1376), a2, a3, 63);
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
        *(_QWORD *)(v5 + 1376),
        a2,
        3,
        69,
        (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids,
        *((_QWORD *)PeekContext + 28),
        v8);
      return *(unsigned int *)(v6 + 48);
    }
    WPP_RECORDER_SF_qqL(*(_QWORD *)(v5 + 1376), a2, a3, 66);
    if ( *(_DWORD *)(v3 + 24) == 4 && !PeekContext[116] )
    {
      v38 = *((_QWORD *)PeekContext + 29);
      v39 = IoCsqRemoveNextIrp((PIO_CSQ)(PeekContext + 32), PeekContext);
      v40 = v39;
      if ( v39 )
      {
        v39->IoStatus.Status = -1073741101;
        if ( *(_BYTE *)(v38 + 1370) )
        {
          CancelRemoteWakeNotificationIrp(PeekContext, v39);
        }
        else
        {
          LOBYTE(v37) = 4;
          WPP_RECORDER_SF_qqd(
            *(_QWORD *)(v38 + 1376),
            v37,
            3,
            21,
            (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids,
            (char)v39,
            *((_QWORD *)PeekContext + 28),
            211);
          IofCompleteRequest(v40, 0);
          UsbcReleaseRemoveLock(v38, v40);
          IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v38 + 200), v40, 0x20u);
        }
        CheckParentWaitWake(*((PVOID *)PeekContext + 29));
      }
      if ( !PeekContext[302] )
        CompleteFunctionIdleIrp(PeekContext);
    }
    v41 = *((_DWORD *)PeekContext + 4);
    *((_DWORD *)PeekContext + 28) = 1;
    if ( v41 != 1 )
    {
      LOBYTE(v37) = 4;
      WPP_RECORDER_SF_qd(
        *(_QWORD *)(v5 + 1376),
        v37,
        3,
        67,
        (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids,
        *((_QWORD *)PeekContext + 28),
        v41);
      return 0;
    }
    v42 = SetPdoIdle(v5, (__int64)PeekContext, 2, 1u, 1);
    *((_DWORD *)PeekContext + 4) = *(_DWORD *)(v3 + 24);
    if ( (unsigned int)(*(_DWORD *)(v3 + 32) - 2) <= 4 )
    {
      v43 = 1;
    }
    else
    {
      v43 = 0;
      if ( !PeekContext[300] && (int)AllocateWorker(v5, SetSelectiveSuspendRegistryFlag, PeekContext) < 0 )
      {
        LOBYTE(v47) = 4;
        WPP_RECORDER_SF_(*(_QWORD *)(v5 + 1376), v47, 3, 68, (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids);
      }
    }
    v9 = 0;
    PoSetPowerState(*((PDEVICE_OBJECT *)PeekContext + 28), *(POWER_STATE_TYPE *)(v3 + 16), *(POWER_STATE *)(v3 + 24));
    if ( *(_BYTE *)(v5 + 1370) )
    {
      v48 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 400));
      v49 = *((_QWORD *)PeekContext + 12) != (_QWORD)(PeekContext + 96);
      KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 400), v48);
      *(_BYTE *)(*(_QWORD *)(v6 + 184) + 3LL) |= 1u;
      LockSendSetFeatureControlRequestForFunctionSuspend(v5, PeekContext, v6, v49);
      v9 = 259;
    }
    if ( !v43 && v42 )
      ResumeIdleTimer(v5);
    return (unsigned int)v9;
  }
  v58 = a2;
  LOBYTE(a2) = 4;
  WPP_RECORDER_SF_qq(
    *(_QWORD *)(v5 + 1376),
    a2,
    3,
    64,
    (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids,
    *((_QWORD *)PeekContext + 28),
    v58);
  SetPdoIdle(v5, (__int64)PeekContext, 2, 0, 1);
  if ( *(_BYTE *)(v5 + 1370) )
  {
    v50 = IoCsqRemoveNextIrp((PIO_CSQ)(PeekContext + 32), PeekContext);
    if ( v50 )
      CancelRemoteWakeNotificationIrp(PeekContext, v50);
  }
  v9 = 0;
  if ( *(_BYTE *)(v5 + 1384) != 1 )
  {
    AcquireMutex((PVOID)(v5 + 904));
    Irp = *(PIRP **)(v5 + 32);
    WPP_RECORDER_SF_qccccqd(*(_QWORD *)(v5 + 1376), v10, v11, 58);
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 896));
    v13 = *(_DWORD *)(v5 + 856);
    if ( ((v13 - 1) & 0xFFFFFFFD) == 0 )
    {
      *(_DWORD *)(v5 + 856) = 2;
      LOBYTE(v12) = 4;
      WPP_RECORDER_SF_qLL(
        *(_QWORD *)(v5 + 1376),
        v12,
        7,
        59,
        (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
        *(_QWORD *)(v5 + 32),
        v13,
        2);
      if ( v13 == 1 )
        StopIdleTimer(v5);
    }
    KeReleaseMutex((PRKMUTEX)(v5 + 904), 0);
  }
  v14 = 1;
  if ( *(_BYTE *)(v5 + 1384) != 1 )
  {
    AcquireMutex((PVOID)(v5 + 904));
    Irp = *(PIRP **)(v5 + 32);
    WPP_RECORDER_SF_qccccqd(*(_QWORD *)(v5 + 1376), v15, v16, 58);
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 896));
    v18 = *(_DWORD *)(v5 + 856);
    if ( ((v18 - 1) & 0xFFFFFFFD) == 0 )
    {
      *(_DWORD *)(v5 + 856) = 2;
      LOBYTE(v17) = 4;
      WPP_RECORDER_SF_qLL(
        *(_QWORD *)(v5 + 1376),
        v17,
        7,
        59,
        (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
        *(_QWORD *)(v5 + 32),
        v18,
        2);
      if ( v18 == 1 )
        StopIdleTimer(v5);
    }
    KeReleaseMutex((PRKMUTEX)(v5 + 904), 0);
  }
  while ( 1 )
  {
    v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 696));
    v21 = v19;
    if ( *(_DWORD *)(v5 + 12) == 7 )
      goto LABEL_49;
    v22 = *(_DWORD *)(v5 + 688);
    if ( !v22 || v22 == 3 )
      break;
    v44 = v22 - 1;
    if ( !v44 )
      goto LABEL_48;
    v51 = v44 - 1;
    if ( !v51 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 696), v19);
LABEL_54:
      EnableIdleTimer(v5, 1);
      goto LABEL_16;
    }
    v52 = v51 - 2;
    if ( !v52 )
    {
LABEL_48:
      ChangeIdleState(v5, 2LL);
      goto LABEL_49;
    }
    if ( v52 != 1 )
    {
      LOBYTE(v20) = 2;
      LODWORD(Irp) = *(_DWORD *)(v5 + 688);
      WPP_RECORDER_SF_d(
        *(_QWORD *)(v5 + 1376),
        v20,
        8,
        49,
        (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
        Irp);
LABEL_49:
      KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 696), v21);
      if ( *(_QWORD *)(v5 + 656) )
      {
        LOBYTE(v45) = 4;
        WPP_RECORDER_SF_q(
          *(_QWORD *)(v5 + 1376),
          v45,
          7,
          50,
          (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
          *(_QWORD *)(v5 + 656));
        if ( !IoCancelIrp(*(PIRP *)(v5 + 656)) )
        {
          LOBYTE(v46) = 4;
          WPP_RECORDER_SF_qD(
            *(_QWORD *)(v5 + 1376),
            v46,
            7,
            51,
            (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
            *(_QWORD *)(v5 + 656),
            0);
        }
      }
      if ( !*(_BYTE *)(v5 + 1384) )
        WaitForSignal((PVOID)(v5 + 960));
      goto LABEL_54;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 696), v19);
    if ( !*(_BYTE *)(v5 + 1384) )
      WaitForSignal((PVOID)(v5 + 872));
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 696), v19);
  if ( *(_BYTE *)(v5 + 1384) != 1 )
  {
    AcquireMutex((PVOID)(v5 + 904));
    WPP_RECORDER_SF_qccccqd(*(_QWORD *)(v5 + 1376), v24, v25, 56);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 896), 0xFFFFFFFF) == 1 )
    {
      v53 = *(_DWORD *)(v5 + 856);
      if ( (unsigned int)(v53 - 2) <= 1 )
      {
        *(_DWORD *)(v5 + 856) = 1;
        LOBYTE(v26) = 4;
        WPP_RECORDER_SF_qLL(
          *(_QWORD *)(v5 + 1376),
          v26,
          7,
          57,
          (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
          *(_QWORD *)(v5 + 32),
          v53,
          1);
        StartIdleTimer(v5, 0LL);
      }
    }
    KeReleaseMutex((PRKMUTEX)(v5 + 904), 0);
  }
LABEL_16:
  if ( *(_DWORD *)(v5 + 4) == 1 )
  {
    LOBYTE(v23) = 4;
    WPP_RECORDER_SF_q(
      *(_QWORD *)(v5 + 1376),
      v23,
      3,
      63,
      (__int64)&WPP_c4182c77a2413ad64c67430f1578fad9_Traceguids,
      *(_QWORD *)(v5 + 32));
LABEL_58:
    EnableIdleTimer(v5, 1);
    goto LABEL_23;
  }
  LOBYTE(v23) = 4;
  WPP_RECORDER_SF_q(
    *(_QWORD *)(v5 + 1376),
    v23,
    3,
    62,
    (__int64)&WPP_c4182c77a2413ad64c67430f1578fad9_Traceguids,
    *(_QWORD *)(v5 + 32));
  v27 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 344));
  v29 = v27;
  if ( *(_DWORD *)(v5 + 336) )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 344), v27);
    LOBYTE(v30) = 4;
    WPP_RECORDER_SF_(*(_QWORD *)(v5 + 1376), v30, 3, 70, (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids);
    goto LABEL_19;
  }
  *(_DWORD *)(v5 + 336) = 1;
  LOBYTE(v28) = 4;
  WPP_RECORDER_SF_(*(_QWORD *)(v5 + 1376), v28, 3, 71, (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids);
  KeResetEvent((PRKEVENT)(v5 + 312));
  *(_BYTE *)(v5 + 352) = 1;
  KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 344), v29);
  UsbcAcquireRemoveLock(v5, 1601662800LL, &gSetD0Tag);
  v54 = PoRequestPowerIrp(
          *(PDEVICE_OBJECT *)(v5 + 32),
          2u,
          (POWER_STATE)1,
          (PREQUEST_POWER_COMPLETE)CallbackFdoDeviceSetD0,
          0LL,
          0LL);
  v59 = v54;
  if ( v54 != 259 )
  {
    LODWORD(Irpa) = v54;
    LOBYTE(v55) = 2;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(v5 + 1376),
      v55,
      8,
      72,
      (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids,
      Irpa);
    if ( (int)AllocateWorkerIfNeeded(v5, UnblockWorkBlockedOnPendingParentD0) < 0 )
      UnblockWorkBlockedOnPendingParentD0((char *)v5);
    UsbcReleaseRemoveLock(v5, &gSetD0Tag);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v5 + 200), &gSetD0Tag, 0x20u);
    if ( v59 != -2147483631 )
    {
      v9 = v59;
      goto LABEL_58;
    }
  }
LABEL_19:
  v31 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 344));
  if ( *(_BYTE *)(v5 + 352) )
  {
    *(_BYTE *)(*(_QWORD *)(v6 + 184) + 3LL) |= 1u;
    *((_QWORD *)PeekContext + 45) = DispatchPdoSetPower_SetParentD0Completion;
    v32 = PeekContext + 344;
    *((_QWORD *)PeekContext + 42) = v6;
    v33 = *(_QWORD **)(v5 + 368);
    if ( *v33 != v5 + 360 )
      __fastfail(3u);
    *v32 = v5 + 360;
    v9 = 259;
    *((_QWORD *)PeekContext + 44) = v33;
    v14 = 0;
    *v33 = v32;
    *(_QWORD *)(v5 + 368) = v32;
  }
  else if ( *(_DWORD *)(v5 + 4) != 1 )
  {
    v9 = -1073741668;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 344), v31);
  if ( v14 )
    goto LABEL_58;
LABEL_23:
  if ( v9 != 259 )
  {
    if ( v9 < 0 )
    {
      LOBYTE(v34) = 4;
      WPP_RECORDER_SF_qq(
        *(_QWORD *)(v5 + 1376),
        v34,
        3,
        65,
        (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids,
        *((_QWORD *)PeekContext + 28),
        v6);
    }
    v35 = (_DEVICE_OBJECT *)*((_QWORD *)PeekContext + 28);
    *((_DWORD *)PeekContext + 4) = 1;
    PoSetPowerState(v35, *(POWER_STATE_TYPE *)(v3 + 16), *(POWER_STATE *)(v3 + 24));
    CompleteFunctionIdleIrp(PeekContext);
    if ( *(_BYTE *)(v5 + 1370) )
    {
      LockSendSetFeatureControlRequestForFunctionSuspend(v5, PeekContext, v6, 2LL);
      return 259;
    }
    return 0;
  }
  return (unsigned int)v9;
}
