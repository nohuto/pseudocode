/*
 * XREFs of PciDevice_WaitWake @ 0x1C0014F30
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_ArmForWake @ 0x1C00019D0 (PciBus_ArmForWake.c)
 *     PciGetPmeInformation @ 0x1C00095D0 (PciGetPmeInformation.c)
 *     PciDeviceSupportsNativeExpressPme @ 0x1C0009A24 (PciDeviceSupportsNativeExpressPme.c)
 *     PciBus_DisarmForWake @ 0x1C00124EC (PciBus_DisarmForWake.c)
 *     ExpressUpdateWakeControl @ 0x1C00149AC (ExpressUpdateWakeControl.c)
 *     PciEnablePme @ 0x1C0015404 (PciEnablePme.c)
 *     WPP_RECORDER_SF_Dq @ 0x1C0015DB4 (WPP_RECORDER_SF_Dq.c)
 *     WPP_RECORDER_SF_DqLL @ 0x1C00160CC (WPP_RECORDER_SF_DqLL.c)
 */

__int64 __fastcall PciDevice_WaitWake(__int64 a1, int a2, __int64 a3, int a4)
{
  int v4; // eax
  __int64 v7; // rdi
  __int64 v8; // r8
  int v9; // r9d
  __int64 v10; // rcx
  KIRQL v12; // r14
  unsigned int v13; // esi
  char v14; // [rsp+80h] [rbp+18h] BYREF

  v4 = *(_DWORD *)(a3 + 1040);
  v7 = *(_QWORD *)(a3 + 80);
  if ( *(_DWORD *)(a3 + 1032) <= v4 && v4 )
  {
    PciGetPmeInformation(a3, &v14, 0LL, 0LL);
    if ( !v14 )
    {
      v9 = 18;
      v10 = *(_QWORD *)(*(_QWORD *)(a3 + 80) + 760LL);
LABEL_5:
      WPP_RECORDER_SF_Dq(v10, 2, v8, v9);
      return 3221225488LL;
    }
    v8 = *(_QWORD *)(a3 + 80);
    if ( (*(_DWORD *)(v8 + 240) != 3
       || (*(_DWORD *)(*(_QWORD *)(v8 + 88) + 72LL) & 4) == 0 && (PciSystemWideHackFlags & 0x80u) == 0
       || !*(_QWORD *)(v8 + 96))
      && *(int *)(v8 + 348) <= 1
      && *(_DWORD *)(*(_QWORD *)(a1 + 184) + 8LL) == 1 )
    {
      v9 = 19;
      v10 = *(_QWORD *)(v8 + 760);
      goto LABEL_5;
    }
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a3 + 1200), 1, 0) )
    {
      WPP_RECORDER_SF_Dq(*(_QWORD *)(*(_QWORD *)(a3 + 80) + 760LL), 2, v8, 20);
      return 2147483665LL;
    }
    else
    {
      if ( *(_QWORD *)(v7 + 96) )
        PciBus_ArmForWake(v7);
      WPP_RECORDER_SF_Dq(*(_QWORD *)(*(_QWORD *)(a3 + 80) + 760LL), 4, v8, 21);
      v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 1424));
      _InterlockedExchange64((volatile __int64 *)(a1 + 104), (__int64)PciDeviceWaitWakeCancel);
      if ( *(_BYTE *)(a1 + 68) && _InterlockedExchange64((volatile __int64 *)(a1 + 104), 0LL) )
      {
        v13 = -1073741536;
        _InterlockedExchange((volatile __int32 *)(a3 + 1200), 0);
      }
      else
      {
        *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
        PciEnablePme(a3);
        *(_QWORD *)(a3 + 1192) = a1;
        _InterlockedExchange((volatile __int32 *)(a3 + 1200), 2);
        v13 = 259;
        if ( PciDeviceSupportsNativeExpressPme(a3) )
          ExpressUpdateWakeControl(a3, 1);
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 1424), v12);
      if ( v13 == -1073741536 )
      {
        if ( *(_QWORD *)(v7 + 96) )
          PciBus_DisarmForWake(v7);
      }
      return v13;
    }
  }
  else
  {
    WPP_RECORDER_SF_DqLL(*(_QWORD *)(v7 + 760), a2, a3, a4);
    return 3221225860LL;
  }
}
