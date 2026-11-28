/*
 * XREFs of CancelFdoIdleIrp @ 0x1C0003810
 * Callers:
 *     DispatchFdoQueryPower @ 0x1C0001D50 (DispatchFdoQueryPower.c)
 *     ParentSetD0 @ 0x1C0002210 (ParentSetD0.c)
 *     DispatchFdoSetPower @ 0x1C0002EF0 (DispatchFdoSetPower.c)
 *     CheckParentIdleWorker @ 0x1C0003570 (CheckParentIdleWorker.c)
 *     ParentIdleNotificationCallback @ 0x1C0006350 (ParentIdleNotificationCallback.c)
 *     PrepareParentFDOForRemove @ 0x1C000F458 (PrepareParentFDOForRemove.c)
 *     DispatchPdoPnp @ 0x1C0021240 (DispatchPdoPnp.c)
 *     DispatchFdoPnp @ 0x1C0021750 (DispatchFdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_qccccqd @ 0x1C0004340 (WPP_RECORDER_SF_qccccqd.c)
 *     WPP_RECORDER_SF_q @ 0x1C00044F0 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qLL @ 0x1C0004660 (WPP_RECORDER_SF_qLL.c)
 *     WPP_RECORDER_SF_d @ 0x1C0005CC0 (WPP_RECORDER_SF_d.c)
 *     EnableIdleTimer @ 0x1C0006CF4 (EnableIdleTimer.c)
 *     WPP_RECORDER_SF_qD @ 0x1C0010768 (WPP_RECORDER_SF_qD_ea_1C0010768.c)
 *     ChangeIdleState @ 0x1C0013648 (ChangeIdleState.c)
 *     WaitForSignal @ 0x1C0021040 (WaitForSignal.c)
 *     StartIdleTimer @ 0x1C0021B00 (StartIdleTimer.c)
 *     AcquireMutex @ 0x1C0021D50 (AcquireMutex.c)
 *     StopIdleTimer @ 0x1C0023E90 (StopIdleTimer.c)
 */

void __fastcall CancelFdoIdleIrp(__int64 a1, char a2)
{
  int v4; // edx
  int v5; // r8d
  int v6; // edx
  int v7; // esi
  int v8; // edx
  KIRQL v9; // si
  int v10; // eax
  int v11; // edx
  int v12; // r8d
  int v13; // edx
  int v14; // ecx
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // [rsp+28h] [rbp-50h]

  if ( *(_BYTE *)(a1 + 1376) != 1 )
  {
    AcquireMutex((PVOID)(a1 + 904));
    v20 = *(_QWORD *)(a1 + 32);
    WPP_RECORDER_SF_qccccqd(*(_QWORD *)(a1 + 1368), v4, v5, 58);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 896));
    v7 = *(_DWORD *)(a1 + 856);
    if ( ((v7 - 1) & 0xFFFFFFFD) == 0 )
    {
      *(_DWORD *)(a1 + 856) = 2;
      LOBYTE(v6) = 4;
      WPP_RECORDER_SF_qLL(
        *(_QWORD *)(a1 + 1368),
        v6,
        7,
        59,
        (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
        *(_QWORD *)(a1 + 32),
        v7,
        2);
      if ( v7 == 1 )
        StopIdleTimer(a1);
    }
    KeReleaseMutex((PRKMUTEX)(a1 + 904), 0);
  }
  while ( 1 )
  {
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 696));
    if ( *(_DWORD *)(a1 + 12) == 7 )
      goto LABEL_22;
    v10 = *(_DWORD *)(a1 + 688);
    if ( !v10 )
      break;
    v15 = v10 - 1;
    if ( !v15 )
    {
LABEL_29:
      ChangeIdleState(a1, 2LL, 0LL);
      goto LABEL_22;
    }
    v16 = v15 - 1;
    if ( !v16 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v9);
      goto LABEL_28;
    }
    v17 = v16 - 1;
    if ( !v17 )
      break;
    v18 = v17 - 1;
    if ( !v18 )
      goto LABEL_29;
    if ( v18 != 1 )
    {
      LOBYTE(v8) = 2;
      LODWORD(v20) = *(_DWORD *)(a1 + 688);
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        v8,
        8,
        49,
        (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
        v20);
LABEL_22:
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v9);
      if ( *(_QWORD *)(a1 + 656) )
      {
        LOBYTE(v19) = 4;
        WPP_RECORDER_SF_q(
          *(_QWORD *)(a1 + 1368),
          v19,
          7,
          50,
          (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
          *(_QWORD *)(a1 + 656));
        if ( !IoCancelIrp(*(PIRP *)(a1 + 656)) )
        {
          LOBYTE(v19) = 4;
          WPP_RECORDER_SF_qD(
            *(_QWORD *)(a1 + 1368),
            v19,
            7,
            51,
            (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
            *(_QWORD *)(a1 + 656),
            0);
        }
      }
      if ( a2 && !*(_BYTE *)(a1 + 1376) )
        WaitForSignal((PVOID)(a1 + 960));
LABEL_28:
      LOBYTE(v19) = 1;
      EnableIdleTimer(a1, v19, 1346586964LL);
      return;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v9);
    if ( !*(_BYTE *)(a1 + 1376) )
      WaitForSignal((PVOID)(a1 + 872));
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v9);
  if ( *(_BYTE *)(a1 + 1376) != 1 )
  {
    AcquireMutex((PVOID)(a1 + 904));
    WPP_RECORDER_SF_qccccqd(*(_QWORD *)(a1 + 1368), v11, v12, 56);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 896), 0xFFFFFFFF) == 1 )
    {
      v14 = *(_DWORD *)(a1 + 856);
      if ( (unsigned int)(v14 - 2) <= 1 )
      {
        *(_DWORD *)(a1 + 856) = 1;
        LOBYTE(v13) = 4;
        WPP_RECORDER_SF_qLL(
          *(_QWORD *)(a1 + 1368),
          v13,
          7,
          57,
          (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
          *(_QWORD *)(a1 + 32),
          v14,
          1);
        StartIdleTimer(a1, 0LL);
      }
    }
    KeReleaseMutex((PRKMUTEX)(a1 + 904), 0);
  }
}
