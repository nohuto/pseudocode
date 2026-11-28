/*
 * XREFs of ParentSetD0 @ 0x1C00022A4
 * Callers:
 *     DispatchFdoDeviceControl @ 0x1C000DCF0 (DispatchFdoDeviceControl.c)
 *     DispatchFdoPnp @ 0x1C001B4A0 (DispatchFdoPnp.c)
 * Callees:
 *     DisableIdleTimer @ 0x1C0001F50 (DisableIdleTimer.c)
 *     FdoSendSetPowerRequest @ 0x1C0002B50 (FdoSendSetPowerRequest.c)
 *     EnableIdleTimer @ 0x1C0003540 (EnableIdleTimer.c)
 *     CancelFdoIdleIrp @ 0x1C0003670 (CancelFdoIdleIrp.c)
 *     WPP_RECORDER_SF_q @ 0x1C00042C0 (WPP_RECORDER_SF_q.c)
 *     WaitForSignal @ 0x1C001BB00 (WaitForSignal.c)
 */

__int64 __fastcall ParentSetD0(__int64 a1, char a2, _QWORD *a3, __int64 a4, __int64 a5)
{
  unsigned int v9; // esi
  char v10; // r15
  __int64 v11; // rdx
  int v12; // edx
  unsigned int v13; // eax
  __int64 v14; // rdx
  KIRQL v16; // cl
  _QWORD *v17; // rax
  _QWORD *v18; // r8

  v9 = 0;
  DisableIdleTimer(a1);
  v10 = 1;
  LOBYTE(v11) = 1;
  CancelFdoIdleIrp(a1, v11);
  if ( *(_DWORD *)(a1 + 4) == 1 )
  {
    LOBYTE(v12) = 4;
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a1 + 1368),
      v12,
      3,
      61,
      (__int64)&WPP_4afae36012abe82e297b4e82d395f4c3_Traceguids,
      *(_QWORD *)(a1 + 32));
    goto LABEL_18;
  }
  LOBYTE(v12) = 4;
  WPP_RECORDER_SF_q(
    *(_QWORD *)(a1 + 1368),
    v12,
    3,
    60,
    (__int64)&WPP_4afae36012abe82e297b4e82d395f4c3_Traceguids,
    *(_QWORD *)(a1 + 32));
  v13 = FdoSendSetPowerRequest((POWER_STATE)1, 0LL, 0LL);
  if ( v13 == -2147483631 || v13 == 259 )
  {
    if ( a2 )
    {
      WaitForSignal((PVOID)(a1 + 312));
      if ( *(_DWORD *)(a1 + 4) != 1 )
        v9 = -1073741668;
      goto LABEL_6;
    }
    v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 344));
    if ( *(_BYTE *)(a1 + 352) )
    {
      *(_BYTE *)(*(_QWORD *)(a4 + 184) + 3LL) |= 1u;
      a3[45] = a5;
      v17 = a3 + 43;
      a3[42] = a4;
      v18 = *(_QWORD **)(a1 + 368);
      a3[43] = a1 + 360;
      a3[44] = v18;
      if ( *v18 != a1 + 360 )
        __fastfail(3u);
      *v18 = v17;
      v9 = 259;
      *(_QWORD *)(a1 + 368) = v17;
      v10 = 0;
    }
    else if ( *(_DWORD *)(a1 + 4) != 1 )
    {
      v9 = -1073741668;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 344), v16);
LABEL_18:
    if ( !v10 )
      return v9;
    goto LABEL_6;
  }
  v9 = v13;
LABEL_6:
  LOBYTE(v14) = 1;
  EnableIdleTimer(a1, v14, 1347634224LL);
  return v9;
}
