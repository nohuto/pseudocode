/*
 * XREFs of DispatchPdoSetPower @ 0x1C0003A40
 * Callers:
 *     USBC_Dispatch @ 0x1C0001010 (USBC_Dispatch.c)
 * Callees:
 *     SetPdoIdle @ 0x1C0001BDC (SetPdoIdle.c)
 *     UnblockWorkBlockedOnPendingParentD0 @ 0x1C0002A60 (UnblockWorkBlockedOnPendingParentD0.c)
 *     WPP_RECORDER_SF_qccccqd @ 0x1C0004340 (WPP_RECORDER_SF_qccccqd.c)
 *     WPP_RECORDER_SF_qqL @ 0x1C0004450 (WPP_RECORDER_SF_qqL.c)
 *     WPP_RECORDER_SF_q @ 0x1C00044F0 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x1C00045B0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qLL @ 0x1C0004660 (WPP_RECORDER_SF_qLL.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0004750 (WPP_RECORDER_SF_qq.c)
 *     UsbcReleaseRemoveLock @ 0x1C0004980 (UsbcReleaseRemoveLock.c)
 *     UsbcAcquireRemoveLock @ 0x1C0004A30 (UsbcAcquireRemoveLock.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0005AB0 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_d @ 0x1C0005CC0 (WPP_RECORDER_SF_d.c)
 *     AllocateWorker @ 0x1C0006810 (AllocateWorker.c)
 *     EnableIdleTimer @ 0x1C0006CF4 (EnableIdleTimer.c)
 *     ResumeIdleTimer @ 0x1C0008AF0 (ResumeIdleTimer.c)
 *     CompleteFunctionIdleIrp @ 0x1C0008C90 (CompleteFunctionIdleIrp.c)
 *     LockSendSetFeatureControlRequestForFunctionSuspend @ 0x1C000904C (LockSendSetFeatureControlRequestForFunctionSuspend.c)
 *     WPP_RECORDER_SF_qD @ 0x1C0010768 (WPP_RECORDER_SF_qD_ea_1C0010768.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C0010894 (WPP_RECORDER_SF_qqd.c)
 *     AllocateWorkerIfNeeded @ 0x1C0010F88 (AllocateWorkerIfNeeded.c)
 *     CancelRemoteWakeNotificationIrp @ 0x1C0012070 (CancelRemoteWakeNotificationIrp.c)
 *     CheckParentWaitWake @ 0x1C0012180 (CheckParentWaitWake.c)
 *     ChangeIdleState @ 0x1C0013648 (ChangeIdleState.c)
 *     WaitForSignal @ 0x1C0021040 (WaitForSignal.c)
 *     StartIdleTimer @ 0x1C0021B00 (StartIdleTimer.c)
 *     AcquireMutex @ 0x1C0021D50 (AcquireMutex.c)
 *     StopIdleTimer @ 0x1C0023E90 (StopIdleTimer.c)
 */

__int64 __fastcall DispatchPdoSetPower(char *PeekContext, __int64 a2, int a3)
{
  __int64 v3; // rdi
  __int64 v5; // rbx
  __int64 v6; // r15
  int v7; // ecx
  int v8; // ecx
  int v9; // esi
  int v10; // edx
  int v11; // r8d
  int v12; // edx
  int v13; // r13d
  int v14; // edx
  int v15; // r8d
  int v16; // edx
  int v17; // r13d
  KIRQL v18; // al
  int v19; // edx
  KIRQL v20; // r13
  int v21; // ecx
  int v22; // edx
  int v23; // edx
  int v24; // r8d
  int v25; // edx
  KIRQL v26; // al
  int v27; // edx
  KIRQL v28; // si
  int v29; // edx
  KIRQL v30; // r8
  _QWORD *v31; // rax
  _QWORD *v32; // rdx
  int v33; // edx
  _DEVICE_OBJECT *v34; // rcx
  int v36; // edx
  __int64 v37; // r14
  PIRP v38; // rax
  _IRP *v39; // rsi
  int v40; // eax
  char v41; // r13
  char v42; // r12
  int v43; // ecx
  int v44; // edx
  int v45; // r8d
  int v46; // edx
  int v47; // r8d
  int v48; // edx
  int v49; // ecx
  int v50; // edx
  KIRQL v51; // al
  char *v52; // rsi
  PIRP v53; // rax
  int v54; // ecx
  int v55; // ecx
  __int64 v56; // rdx
  int v57; // ecx
  NTSTATUS v58; // eax
  int v59; // edx
  PIRP *Irp; // [rsp+28h] [rbp-70h]
  PIRP *Irpa; // [rsp+28h] [rbp-70h]
  char v62; // [rsp+30h] [rbp-68h]
  char v63; // [rsp+A0h] [rbp+8h]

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
        (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids,
        *((_QWORD *)PeekContext + 28),
        v8);
      return *(unsigned int *)(v6 + 48);
    }
    WPP_RECORDER_SF_qqL(*(_QWORD *)(v5 + 1368), a2, a3, 66);
    if ( *(_DWORD *)(v3 + 24) == 4 && !PeekContext[116] )
    {
      v37 = *((_QWORD *)PeekContext + 29);
      v38 = IoCsqRemoveNextIrp((PIO_CSQ)(PeekContext + 32), PeekContext);
      v39 = v38;
      if ( v38 )
      {
        v38->IoStatus.Status = -1073741101;
        if ( *(_BYTE *)(v37 + 1362) )
        {
          CancelRemoteWakeNotificationIrp(PeekContext, v38);
        }
        else
        {
          LOBYTE(v36) = 4;
          WPP_RECORDER_SF_qqd(
            *(_QWORD *)(v37 + 1368),
            v36,
            3,
            21,
            (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids,
            (char)v38,
            *((_QWORD *)PeekContext + 28),
            211);
          IofCompleteRequest(v39, 0);
          UsbcReleaseRemoveLock(v37, v39);
          IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v37 + 200), v39, 0x20u);
        }
        CheckParentWaitWake(*((PVOID *)PeekContext + 29));
      }
      if ( !PeekContext[302] )
        CompleteFunctionIdleIrp(PeekContext);
    }
    v40 = *((_DWORD *)PeekContext + 4);
    *((_DWORD *)PeekContext + 28) = 1;
    if ( v40 != 1 )
    {
      LOBYTE(v36) = 4;
      WPP_RECORDER_SF_qd(
        *(_QWORD *)(v5 + 1368),
        v36,
        3,
        67,
        (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids,
        *((_QWORD *)PeekContext + 28),
        v40);
      return 0;
    }
    v41 = SetPdoIdle(v5, (__int64)PeekContext, 2, 1u, 1);
    *((_DWORD *)PeekContext + 4) = *(_DWORD *)(v3 + 24);
    if ( (unsigned int)(*(_DWORD *)(v3 + 32) - 2) <= 4 )
    {
      v42 = 1;
    }
    else
    {
      v42 = 0;
      if ( !PeekContext[300] && (int)AllocateWorker(v5, SetSelectiveSuspendRegistryFlag, PeekContext) < 0 )
      {
        LOBYTE(v50) = 4;
        WPP_RECORDER_SF_(*(_QWORD *)(v5 + 1368), v50, 3, 68, (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids);
      }
    }
    v9 = 0;
    PoSetPowerState(*((PDEVICE_OBJECT *)PeekContext + 28), *(POWER_STATE_TYPE *)(v3 + 16), *(POWER_STATE *)(v3 + 24));
    if ( *(_BYTE *)(v5 + 1362) )
    {
      v51 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 400));
      v52 = (char *)*((_QWORD *)PeekContext + 12);
      KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 400), v51);
      *(_BYTE *)(*(_QWORD *)(v6 + 184) + 3LL) |= 1u;
      LockSendSetFeatureControlRequestForFunctionSuspend(v5, PeekContext, v6, v52 != PeekContext + 96);
      v9 = 259;
    }
    if ( !v42 && v41 )
      ResumeIdleTimer(v5);
    return (unsigned int)v9;
  }
  v62 = a2;
  LOBYTE(a2) = 4;
  WPP_RECORDER_SF_qq(
    *(_QWORD *)(v5 + 1368),
    a2,
    3,
    64,
    (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids,
    *((_QWORD *)PeekContext + 28),
    v62);
  SetPdoIdle(v5, (__int64)PeekContext, 2, 0, 1);
  if ( *(_BYTE *)(v5 + 1362) )
  {
    v53 = IoCsqRemoveNextIrp((PIO_CSQ)(PeekContext + 32), PeekContext);
    if ( v53 )
      CancelRemoteWakeNotificationIrp(PeekContext, v53);
  }
  v9 = 0;
  if ( *(_BYTE *)(v5 + 1376) != 1 )
  {
    AcquireMutex((PVOID)(v5 + 904));
    Irp = *(PIRP **)(v5 + 32);
    WPP_RECORDER_SF_qccccqd(*(_QWORD *)(v5 + 1368), v10, v11, 58);
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 896));
    v13 = *(_DWORD *)(v5 + 856);
    if ( ((v13 - 1) & 0xFFFFFFFD) == 0 )
    {
      *(_DWORD *)(v5 + 856) = 2;
      LOBYTE(v12) = 4;
      WPP_RECORDER_SF_qLL(
        *(_QWORD *)(v5 + 1368),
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
  v63 = 1;
  if ( *(_BYTE *)(v5 + 1376) != 1 )
  {
    AcquireMutex((PVOID)(v5 + 904));
    Irp = *(PIRP **)(v5 + 32);
    WPP_RECORDER_SF_qccccqd(*(_QWORD *)(v5 + 1368), v14, v15, 58);
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 896));
    v17 = *(_DWORD *)(v5 + 856);
    if ( ((v17 - 1) & 0xFFFFFFFD) == 0 )
    {
      *(_DWORD *)(v5 + 856) = 2;
      LOBYTE(v16) = 4;
      WPP_RECORDER_SF_qLL(
        *(_QWORD *)(v5 + 1368),
        v16,
        7,
        59,
        (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
        *(_QWORD *)(v5 + 32),
        v17,
        2);
      if ( v17 == 1 )
        StopIdleTimer(v5);
    }
    KeReleaseMutex((PRKMUTEX)(v5 + 904), 0);
  }
  while ( 1 )
  {
    v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 696));
    v20 = v18;
    if ( *(_DWORD *)(v5 + 12) == 7 )
      goto LABEL_51;
    v21 = *(_DWORD *)(v5 + 688);
    if ( !v21 || v21 == 3 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 696), v18);
      if ( *(_BYTE *)(v5 + 1376) == 1 )
        goto LABEL_16;
      AcquireMutex((PVOID)(v5 + 904));
      WPP_RECORDER_SF_qccccqd(*(_QWORD *)(v5 + 1368), v23, v24, 56);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 896), 0xFFFFFFFF) == 1 )
      {
        v57 = *(_DWORD *)(v5 + 856);
        if ( (unsigned int)(v57 - 2) <= 1 )
        {
LABEL_89:
          *(_DWORD *)(v5 + 856) = 1;
          LOBYTE(v25) = 4;
          WPP_RECORDER_SF_qLL(
            *(_QWORD *)(v5 + 1368),
            v25,
            7,
            57,
            (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
            *(_QWORD *)(v5 + 32),
            v57,
            1);
          StartIdleTimer(v5, 0LL);
        }
      }
LABEL_15:
      KeReleaseMutex((PRKMUTEX)(v5 + 904), 0);
      goto LABEL_16;
    }
    v43 = v21 - 1;
    if ( !v43 )
      break;
    v54 = v43 - 1;
    if ( !v54 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 696), v18);
      LOBYTE(v56) = 1;
      EnableIdleTimer(v5, v56, 1346586964LL);
      goto LABEL_16;
    }
    v55 = v54 - 2;
    if ( !v55 )
    {
      ChangeIdleState(v5, 2LL, 0LL);
      goto LABEL_51;
    }
    if ( v55 != 1 )
    {
      LOBYTE(v19) = 2;
      LODWORD(Irp) = *(_DWORD *)(v5 + 688);
      WPP_RECORDER_SF_d(
        *(_QWORD *)(v5 + 1368),
        v19,
        8,
        49,
        (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
        Irp);
      goto LABEL_51;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 696), v18);
    if ( !*(_BYTE *)(v5 + 1376) )
      WaitForSignal((PVOID)(v5 + 872));
  }
  LOBYTE(v19) = 4;
  WPP_RECORDER_SF_qLL(
    *(_QWORD *)(v5 + 1368),
    v19,
    7,
    55,
    (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
    *(_QWORD *)(v5 + 32),
    *(_DWORD *)(v5 + 688),
    2);
  if ( *(_DWORD *)(v5 + 688) == 5 )
  {
    *(_DWORD *)(v5 + 688) = 2;
    KeSetEvent((PRKEVENT)(v5 + 872), 0, 0);
  }
  *(_DWORD *)(v5 + 688) = 2;
LABEL_51:
  KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 696), v20);
  if ( *(_QWORD *)(v5 + 656) )
  {
    LOBYTE(v22) = 4;
    WPP_RECORDER_SF_q(
      *(_QWORD *)(v5 + 1368),
      v22,
      7,
      50,
      (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
      *(_QWORD *)(v5 + 656));
    if ( !IoCancelIrp(*(PIRP *)(v5 + 656)) )
    {
      LOBYTE(v22) = 4;
      WPP_RECORDER_SF_qD(
        *(_QWORD *)(v5 + 1368),
        v22,
        7,
        51,
        (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
        *(_QWORD *)(v5 + 656),
        0);
    }
  }
  if ( !*(_BYTE *)(v5 + 1376) )
    WaitForSignal((PVOID)(v5 + 960));
  if ( *(_BYTE *)(v5 + 1376) != 1 )
  {
    AcquireMutex((PVOID)(v5 + 904));
    WPP_RECORDER_SF_qccccqd(*(_QWORD *)(v5 + 1368), v44, v45, 56);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 896), 0xFFFFFFFF) == 1 )
    {
      v57 = *(_DWORD *)(v5 + 856);
      if ( (unsigned int)(v57 - 2) <= 1 )
        goto LABEL_89;
    }
    goto LABEL_15;
  }
LABEL_16:
  if ( *(_DWORD *)(v5 + 4) == 1 )
  {
    LOBYTE(v22) = 4;
    WPP_RECORDER_SF_q(
      *(_QWORD *)(v5 + 1368),
      v22,
      3,
      62,
      (__int64)&WPP_574015e988713fe4ae42d4f724398a09_Traceguids,
      *(_QWORD *)(v5 + 32));
    goto LABEL_62;
  }
  LOBYTE(v22) = 4;
  WPP_RECORDER_SF_q(
    *(_QWORD *)(v5 + 1368),
    v22,
    3,
    61,
    (__int64)&WPP_574015e988713fe4ae42d4f724398a09_Traceguids,
    *(_QWORD *)(v5 + 32));
  v26 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 344));
  v28 = v26;
  if ( *(_DWORD *)(v5 + 336) )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 344), v26);
    LOBYTE(v29) = 4;
    WPP_RECORDER_SF_(*(_QWORD *)(v5 + 1368), v29, 3, 70, (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids);
  }
  else
  {
    *(_DWORD *)(v5 + 336) = 1;
    LOBYTE(v27) = 4;
    WPP_RECORDER_SF_(*(_QWORD *)(v5 + 1368), v27, 3, 71, (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids);
    KeResetEvent((PRKEVENT)(v5 + 312));
    *(_BYTE *)(v5 + 352) = 1;
    KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 344), v28);
    UsbcAcquireRemoveLock(v5, 1601662800LL, gSetD0Tag);
    v58 = PoRequestPowerIrp(
            *(PDEVICE_OBJECT *)(v5 + 32),
            2u,
            (POWER_STATE)1,
            (PREQUEST_POWER_COMPLETE)CallbackFdoDeviceSetD0,
            0LL,
            0LL);
    v9 = v58;
    if ( v58 != 259 )
    {
      LODWORD(Irpa) = v58;
      LOBYTE(v59) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(v5 + 1368),
        v59,
        8,
        72,
        (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids,
        Irpa);
      if ( (int)AllocateWorkerIfNeeded(v5, UnblockWorkBlockedOnPendingParentD0) < 0 )
        UnblockWorkBlockedOnPendingParentD0((char *)v5);
      UsbcReleaseRemoveLock(v5, gSetD0Tag);
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v5 + 200), gSetD0Tag, 0x20u);
      if ( v9 != -2147483631 )
        goto LABEL_62;
    }
  }
  v30 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 344));
  if ( *(_BYTE *)(v5 + 352) )
  {
    *(_BYTE *)(*(_QWORD *)(v6 + 184) + 3LL) |= 1u;
    *((_QWORD *)PeekContext + 45) = DispatchPdoSetPower_SetParentD0Completion;
    v31 = PeekContext + 344;
    *((_QWORD *)PeekContext + 42) = v6;
    v32 = *(_QWORD **)(v5 + 368);
    if ( *v32 != v5 + 360 )
      __fastfail(3u);
    *v31 = v5 + 360;
    v9 = 259;
    *((_QWORD *)PeekContext + 44) = v32;
    *v32 = v31;
    *(_QWORD *)(v5 + 368) = v31;
    v63 = 0;
  }
  else
  {
    v9 = -1073741668;
    if ( *(_DWORD *)(v5 + 4) == 1 )
      v9 = 0;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 344), v30);
  if ( v63 )
  {
LABEL_62:
    if ( *(_BYTE *)(v5 + 1376) != 1 )
    {
      AcquireMutex((PVOID)(v5 + 904));
      WPP_RECORDER_SF_qccccqd(*(_QWORD *)(v5 + 1368), v46, v47, 56);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 896), 0xFFFFFFFF) == 1 )
      {
        v49 = *(_DWORD *)(v5 + 856);
        if ( (unsigned int)(v49 - 2) <= 1 )
        {
          *(_DWORD *)(v5 + 856) = 1;
          LOBYTE(v48) = 4;
          WPP_RECORDER_SF_qLL(
            *(_QWORD *)(v5 + 1368),
            v48,
            7,
            57,
            (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
            *(_QWORD *)(v5 + 32),
            v49,
            1);
          StartIdleTimer(v5, 0LL);
        }
      }
      KeReleaseMutex((PRKMUTEX)(v5 + 904), 0);
    }
  }
  if ( v9 != 259 )
  {
    if ( v9 < 0 )
    {
      LOBYTE(v33) = 4;
      WPP_RECORDER_SF_qq(
        *(_QWORD *)(v5 + 1368),
        v33,
        3,
        65,
        (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids,
        *((_QWORD *)PeekContext + 28),
        v6);
    }
    v34 = (_DEVICE_OBJECT *)*((_QWORD *)PeekContext + 28);
    *((_DWORD *)PeekContext + 4) = 1;
    PoSetPowerState(v34, *(POWER_STATE_TYPE *)(v3 + 16), *(POWER_STATE *)(v3 + 24));
    CompleteFunctionIdleIrp(PeekContext);
    if ( *(_BYTE *)(v5 + 1362) )
    {
      LockSendSetFeatureControlRequestForFunctionSuspend(v5, PeekContext, v6, 2LL);
      return 259;
    }
    return 0;
  }
  return (unsigned int)v9;
}
