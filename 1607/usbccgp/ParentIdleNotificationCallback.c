/*
 * XREFs of ParentIdleNotificationCallback @ 0x1C0005EE0
 * Callers:
 *     <none>
 * Callees:
 *     FdoSendSetPowerRequest @ 0x1C0002CB0 (FdoSendSetPowerRequest.c)
 *     CancelFdoIdleIrp @ 0x1C00037D0 (CancelFdoIdleIrp.c)
 *     WPP_RECORDER_SF_ @ 0x1C00042F0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_q @ 0x1C0004390 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0004540 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_d @ 0x1C00046F0 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00056C0 (WPP_RECORDER_SF_qd.c)
 *     CompleteAllFunctionIdleIrps @ 0x1C0005B10 (CompleteAllFunctionIdleIrps.c)
 *     ChangeIdleState @ 0x1C0005DF0 (ChangeIdleState.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008780 (_guard_dispatch_icall_nop.c)
 *     LockSyncSendSetFeatureControlRequestForFunctionSuspend @ 0x1C00134EC (LockSyncSendSetFeatureControlRequestForFunctionSuspend.c)
 *     DeriveParentIdlePowerStateFromChildrenIdleState @ 0x1C0013E50 (DeriveParentIdlePowerStateFromChildrenIdleState.c)
 *     WaitForSignal @ 0x1C0020000 (WaitForSignal.c)
 */

void __fastcall ParentIdleNotificationCallback(__int64 a1)
{
  KIRQL v2; // r12
  int v3; // edx
  POWER_STATE v4; // ebx
  _DWORD *v5; // rcx
  __int64 v6; // rbp
  __int64 v7; // rdi
  __int64 v8; // rax
  _QWORD *v9; // r14
  __int64 v10; // rax
  char v11; // di
  int v12; // edx
  __int64 v13; // [rsp+28h] [rbp-60h]
  __int64 v14; // [rsp+30h] [rbp-58h]
  struct _KEVENT Event; // [rsp+40h] [rbp-48h] BYREF

  WPP_RECORDER_SF_q(
    *(_QWORD *)(a1 + 1376),
    4,
    7,
    37,
    (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
    *(_QWORD *)(a1 + 32));
  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 696));
  v3 = *(_DWORD *)(a1 + 856) - 1;
  if ( (v3 & 0xFFFFFFFD) != 0 )
  {
    LODWORD(v13) = *(_DWORD *)(a1 + 856);
    LOBYTE(v3) = 4;
    WPP_RECORDER_SF_d(*(_QWORD *)(a1 + 1376), v3, 7, 38, (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids, v13);
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v2);
    return;
  }
  if ( *(_DWORD *)(a1 + 688) != 1 )
  {
    LOBYTE(v3) = 4;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), v3, 7, 39, (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids);
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v2);
    return;
  }
  v4.SystemState = PowerSystemSleeping3;
  ChangeIdleState(a1, 4, 0);
  v5 = *(_DWORD **)(a1 + 128);
  v6 = 0LL;
  if ( !*v5 )
  {
LABEL_13:
    ChangeIdleState(a1, 5, 0);
    v11 = 1;
    goto LABEL_15;
  }
  while ( 1 )
  {
    v7 = *(_QWORD *)(*(_QWORD *)&v5[2 * v6 + 2] + 64LL) + 8LL;
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)&v5[2 * v6 + 2] + 64LL) + 304LL) & 0x17) == 0 )
    {
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a1 + 1376),
        4,
        7,
        40,
        (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v5[2 * v6 + 2] + 64LL) + 232LL));
      v11 = 0;
      goto LABEL_15;
    }
    v8 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v5[2 * v6 + 2] + 64LL) + 296LL);
    if ( !v8 )
    {
      if ( *(_BYTE *)(a1 + 1370) )
      {
        if ( !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v5[2 * v6 + 2] + 64LL) + 392LL) + 59LL) )
        {
          KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v2);
          LockSyncSendSetFeatureControlRequestForFunctionSuspend(a1, v7, 0LL);
          v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 696));
          if ( *(_DWORD *)(a1 + 688) != 4 )
          {
            WPP_RECORDER_SF_(
              *(_QWORD *)(a1 + 1376),
              4,
              7,
              45,
              (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids);
            v11 = 0;
            goto LABEL_15;
          }
        }
      }
      goto LABEL_12;
    }
    v9 = *(_QWORD **)(*(_QWORD *)(v8 + 184) + 32LL);
    KeClearEvent((PRKEVENT)(*(_QWORD *)(*(_QWORD *)&v5[2 * v6 + 2] + 64LL) + 208LL));
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v2);
    if ( !*(_BYTE *)(a1 + 1370) )
    {
      WPP_RECORDER_SF_qq(
        *(_QWORD *)(a1 + 1376),
        4u,
        8u,
        0x29u,
        (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
        v9,
        *v9);
      ((void (__fastcall *)(_QWORD))*v9)(v9[1]);
    }
    v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 696));
    v10 = *(_QWORD *)(v7 + 288);
    if ( *(_BYTE *)(v7 + 301) && v10 && *(_BYTE *)(v10 + 68) )
    {
      WPP_RECORDER_SF_q(*(_QWORD *)(a1 + 1376), 4, 7, 42, (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids, v7);
      KeSetEvent((PRKEVENT)(v7 + 200), 0, 0);
      v11 = 0;
      goto LABEL_15;
    }
    KeSetEvent((PRKEVENT)(v7 + 200), 0, 0);
    if ( *(_DWORD *)(a1 + 688) != 4 )
      break;
LABEL_12:
    v5 = *(_DWORD **)(a1 + 128);
    v6 = (unsigned int)(v6 + 1);
    if ( (unsigned int)v6 >= *v5 )
      goto LABEL_13;
  }
  WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), 4, 7, 43, (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids);
  v11 = 0;
LABEL_15:
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v2);
  if ( v11 )
  {
    KeInitializeEvent(&Event, NotificationEvent, 0);
    if ( *(_BYTE *)(a1 + 442) == 1 )
    {
      v4.SystemState = DeriveParentIdlePowerStateFromChildrenIdleState(a1);
    }
    else if ( *(_BYTE *)(a1 + 440) )
    {
      v4.SystemState = PowerSystemSleeping2;
    }
    LODWORD(v13) = v4;
    LOBYTE(v12) = 4;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 1376),
      v12,
      7,
      46,
      (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
      v13);
    if ( (unsigned int)FdoSendSetPowerRequest(
                         v4,
                         (void (__fastcall *)(PDEVICE_OBJECT, UCHAR, POWER_STATE, PVOID))PoCallbackIdleSetDx,
                         &Event,
                         a1) == 259 )
    {
      WaitForSignal(&Event);
      ChangeIdleState(a1, 1, 1);
      return;
    }
    LODWORD(v14) = v4;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(a1 + 1376),
      2u,
      8u,
      0x2Fu,
      (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
      *(_QWORD *)(a1 + 32),
      v14);
    ChangeIdleState(a1, 1, 1);
LABEL_33:
    CompleteAllFunctionIdleIrps(a1, -1073741536);
  }
  else if ( !*(_BYTE *)(a1 + 1370) )
  {
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), 4, 7, 48, (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids);
    goto LABEL_33;
  }
  CancelFdoIdleIrp(a1, 0);
}
