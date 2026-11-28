/*
 * XREFs of EnqueueCollectionWaitWakeIrp @ 0x1C0012A58
 * Callers:
 *     HidpPdoPower @ 0x1C0004B90 (HidpPdoPower.c)
 * Callees:
 *     GetDeviceRecorderLog @ 0x1C0005898 (GetDeviceRecorderLog.c)
 *     WPP_RECORDER_SF_qqq @ 0x1C0013B94 (WPP_RECORDER_SF_qqq.c)
 */

__int64 __fastcall EnqueueCollectionWaitWakeIrp(KSPIN_LOCK *a1, __int64 a2, signed __int64 a3)
{
  KSPIN_LOCK *v3; // rbp
  __int64 v7; // r15
  KIRQL v8; // r14
  int DeviceRecorderLog; // eax
  int v10; // r9d
  char v11; // dl
  int v12; // edx
  unsigned int v13; // ebx
  KSPIN_LOCK **v14; // rdx
  KSPIN_LOCK *v15; // rcx
  __int64 v16; // rax
  char v18; // [rsp+30h] [rbp-28h]

  v3 = a1 + 52;
  v7 = *(_QWORD *)(*a1 + 64);
  v8 = KeAcquireSpinLockRaiseToDpc(a1 + 52);
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 112), a3, 0LL) )
  {
    _InterlockedExchange64((volatile __int64 *)(a3 + 104), (__int64)CollectionWaitWakeIrpCancelRoutine);
    if ( *(_BYTE *)(a3 + 68) )
    {
      if ( _InterlockedExchange64((volatile __int64 *)(a3 + 104), 0LL) )
      {
        _InterlockedExchange64((volatile __int64 *)(a2 + 112), 0LL);
        v13 = -1073741536;
        goto LABEL_11;
      }
      *(_QWORD *)(a3 + 176) = a3 + 168;
      *(_QWORD *)(a3 + 168) = a3 + 168;
    }
    else
    {
      v14 = (KSPIN_LOCK **)a1[51];
      v15 = (KSPIN_LOCK *)(a3 + 168);
      if ( *v14 != a1 + 50 )
        __fastfail(3u);
      *v15 = (KSPIN_LOCK)(a1 + 50);
      *(_QWORD *)(a3 + 176) = v14;
      *v14 = v15;
      a1[51] = (KSPIN_LOCK)v15;
    }
    v16 = *(_QWORD *)(a3 + 184);
    v13 = 259;
    *(_BYTE *)(v16 + 3) |= 1u;
    goto LABEL_11;
  }
  DeviceRecorderLog = GetDeviceRecorderLog(v7);
  v18 = v11;
  LOBYTE(v12) = 2;
  WPP_RECORDER_SF_qqq(
    DeviceRecorderLog,
    v12,
    v10 - 13,
    v10,
    (__int64)&WPP_07c993bb06613b1d34cf1757546d2056_Traceguids,
    a2,
    v18,
    a3);
  v13 = -2147483631;
LABEL_11:
  KeReleaseSpinLock(v3, v8);
  return v13;
}
