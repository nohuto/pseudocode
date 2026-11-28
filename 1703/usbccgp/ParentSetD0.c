/*
 * XREFs of ParentSetD0 @ 0x1C0002210
 * Callers:
 *     DispatchFdoDeviceControl @ 0x1C000ED68 (DispatchFdoDeviceControl.c)
 *     DispatchFdoPnp @ 0x1C0021750 (DispatchFdoPnp.c)
 * Callees:
 *     FdoSendSetPowerRequest @ 0x1C0002DA0 (FdoSendSetPowerRequest.c)
 *     CancelFdoIdleIrp @ 0x1C0003810 (CancelFdoIdleIrp.c)
 *     WPP_RECORDER_SF_qccccqd @ 0x1C0004340 (WPP_RECORDER_SF_qccccqd.c)
 *     WPP_RECORDER_SF_q @ 0x1C00044F0 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qLL @ 0x1C0004660 (WPP_RECORDER_SF_qLL.c)
 *     WaitForSignal @ 0x1C0021040 (WaitForSignal.c)
 *     StartIdleTimer @ 0x1C0021B00 (StartIdleTimer.c)
 *     AcquireMutex @ 0x1C0021D50 (AcquireMutex.c)
 *     StopIdleTimer @ 0x1C0023E90 (StopIdleTimer.c)
 */

__int64 __fastcall ParentSetD0(__int64 a1, char a2, _QWORD *a3, __int64 a4, __int64 a5)
{
  unsigned int v5; // esi
  struct _KMUTANT *v10; // rdi
  int v11; // edx
  int v12; // r8d
  int v13; // edx
  int v14; // r14d
  char v15; // di
  int v16; // edx
  unsigned int v17; // eax
  int v18; // edx
  int v19; // r8d
  int v20; // edx
  int v21; // ecx
  KIRQL v23; // dl
  int v24; // eax
  _QWORD *v25; // r15
  _QWORD *v26; // rcx

  v5 = 0;
  if ( *(_BYTE *)(a1 + 1376) != 1 )
  {
    v10 = (struct _KMUTANT *)(a1 + 904);
    AcquireMutex((PVOID)(a1 + 904));
    WPP_RECORDER_SF_qccccqd(*(_QWORD *)(a1 + 1368), v11, v12, 58);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 896));
    v14 = *(_DWORD *)(a1 + 856);
    if ( ((v14 - 1) & 0xFFFFFFFD) == 0 )
    {
      *(_DWORD *)(a1 + 856) = 2;
      LOBYTE(v13) = 4;
      WPP_RECORDER_SF_qLL(
        *(_QWORD *)(a1 + 1368),
        v13,
        7,
        59,
        (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
        *(_QWORD *)(a1 + 32),
        v14,
        2);
      if ( v14 == 1 )
        StopIdleTimer(a1);
    }
    KeReleaseMutex(v10, 0);
  }
  v15 = 1;
  CancelFdoIdleIrp(a1, 1LL);
  if ( *(_DWORD *)(a1 + 4) == 1 )
  {
    LOBYTE(v16) = 4;
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a1 + 1368),
      v16,
      3,
      62,
      (__int64)&WPP_574015e988713fe4ae42d4f724398a09_Traceguids,
      *(_QWORD *)(a1 + 32));
LABEL_9:
    if ( *(_BYTE *)(a1 + 1376) != 1 )
    {
      AcquireMutex((PVOID)(a1 + 904));
      WPP_RECORDER_SF_qccccqd(*(_QWORD *)(a1 + 1368), v18, v19, 56);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 896), 0xFFFFFFFF) == 1 )
      {
        v21 = *(_DWORD *)(a1 + 856);
        if ( (unsigned int)(v21 - 2) <= 1 )
        {
          *(_DWORD *)(a1 + 856) = 1;
          LOBYTE(v20) = 4;
          WPP_RECORDER_SF_qLL(
            *(_QWORD *)(a1 + 1368),
            v20,
            7,
            57,
            (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
            *(_QWORD *)(a1 + 32),
            v21,
            1);
          StartIdleTimer(a1, 0LL);
        }
      }
      KeReleaseMutex((PRKMUTEX)(a1 + 904), 0);
    }
    return v5;
  }
  LOBYTE(v16) = 4;
  WPP_RECORDER_SF_q(
    *(_QWORD *)(a1 + 1368),
    v16,
    3,
    61,
    (__int64)&WPP_574015e988713fe4ae42d4f724398a09_Traceguids,
    *(_QWORD *)(a1 + 32));
  v17 = FdoSendSetPowerRequest((POWER_STATE)1, 0LL, 0LL);
  if ( v17 != -2147483631 && v17 != 259 )
  {
    v5 = v17;
    goto LABEL_9;
  }
  if ( a2 )
  {
    WaitForSignal((PVOID)(a1 + 312));
    if ( *(_DWORD *)(a1 + 4) != 1 )
      v5 = -1073741668;
    goto LABEL_9;
  }
  v23 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 344));
  if ( *(_BYTE *)(a1 + 352) )
  {
    *(_BYTE *)(*(_QWORD *)(a4 + 184) + 3LL) |= 1u;
    a3[45] = a5;
    a3[42] = a4;
    v25 = a3 + 43;
    v26 = *(_QWORD **)(a1 + 368);
    if ( *v26 != a1 + 360 )
      __fastfail(3u);
    *v25 = a1 + 360;
    v5 = 259;
    v25[1] = v26;
    v15 = 0;
    *v26 = v25;
    *(_QWORD *)(a1 + 368) = v25;
  }
  else
  {
    v24 = -1073741668;
    if ( *(_DWORD *)(a1 + 4) == 1 )
      v24 = 0;
    v5 = v24;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 344), v23);
  if ( v15 )
    goto LABEL_9;
  return v5;
}
