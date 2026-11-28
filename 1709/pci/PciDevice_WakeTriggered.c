/*
 * XREFs of PciDevice_WakeTriggered @ 0x1C0015184
 * Callers:
 *     ExpressRootPortAckPmeRequestorsAtDeviceSource @ 0x1C000ADB8 (ExpressRootPortAckPmeRequestorsAtDeviceSource.c)
 *     PciBus_ConventionalWakeTriggered @ 0x1C00123BC (PciBus_ConventionalWakeTriggered.c)
 *     PciBus_RetireChildPowerIrps @ 0x1C0012BA4 (PciBus_RetireChildPowerIrps.c)
 * Callees:
 *     PciBus_PowerReference @ 0x1C0002A70 (PciBus_PowerReference.c)
 *     PciGetPmeInformation @ 0x1C00095D0 (PciGetPmeInformation.c)
 *     PciBus_DisarmForWake @ 0x1C00124EC (PciBus_DisarmForWake.c)
 *     PciDisablePme @ 0x1C0015344 (PciDisablePme.c)
 *     WPP_RECORDER_SF_DqD @ 0x1C0015E8C (WPP_RECORDER_SF_DqD.c)
 */

void __fastcall PciDevice_WakeTriggered(__int64 a1, char a2, int a3)
{
  char v6; // di
  KIRQL v7; // al
  __int64 v8; // rdx
  int v9; // edx
  KIRQL v10; // al
  _IRP *v11; // rdi
  KIRQL v12; // bp
  int v13; // r8d
  int v14; // r9d
  __int64 v15; // rcx
  char v16; // [rsp+60h] [rbp+8h] BYREF

  _InterlockedOr64((volatile signed __int64 *)(a1 + 1440), 0x2000uLL);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 1200), 2, 2) == 2 )
  {
    PciGetPmeInformation(a1, 0LL, &v16, 0LL);
    v6 = 0;
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1424));
    v8 = *(_QWORD *)(a1 + 1192);
    if ( !v8 || !_InterlockedExchange64((volatile __int64 *)(v8 + 104), 0LL) )
      v6 = 1;
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1424), v7);
    if ( !v6 && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 1200), 4, 2) == 2 )
    {
      WPP_RECORDER_SF_DqD(
        *(_QWORD *)(*(_QWORD *)(a1 + 80) + 760LL),
        v9,
        6,
        22,
        (__int64)&WPP_9cf30bf9650b38dc88459b0ce65b0fb3_Traceguids,
        *(_DWORD *)(*(_QWORD *)(a1 + 80) + 244LL),
        a1,
        v16);
      v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1424));
      v11 = *(_IRP **)(a1 + 1192);
      *(_QWORD *)(a1 + 1192) = 0LL;
      _InterlockedExchange((volatile __int32 *)(a1 + 1200), 0);
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1424), v10);
      if ( *(int *)(a1 + 1032) <= 1 )
        PciDisablePme(a1);
      if ( v16 && (a2 || LOBYTE(WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters)) )
        PoSetSystemWake(v11);
      v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1424));
      if ( (*(_DWORD *)(a1 + 1440) & 0x10000000) == 0 )
      {
        PciBus_PowerReference(*(_QWORD *)(a1 + 80), 7, v13, v14);
        _InterlockedOr64((volatile signed __int64 *)(a1 + 1440), 0x10000000uLL);
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1424), v12);
      v15 = *(_QWORD *)(a1 + 80);
      if ( *(_QWORD *)(v15 + 96) )
        PciBus_DisarmForWake(v15);
      v11->IoStatus.Status = a3;
      IofCompleteRequest(v11, 0);
    }
  }
}
