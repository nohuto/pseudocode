/*
 * XREFs of PciDevice_WakeTriggered @ 0x1C0013A08
 * Callers:
 *     PciBus_ConventionalWakeTriggered @ 0x1C0010F5C (PciBus_ConventionalWakeTriggered.c)
 *     PciBus_RetireChildPowerIrps @ 0x1C00116A8 (PciBus_RetireChildPowerIrps.c)
 *     ExpressRootPortAckPmeEventAtDeviceSource @ 0x1C0018694 (ExpressRootPortAckPmeEventAtDeviceSource.c)
 * Callees:
 *     PciBus_PowerReference @ 0x1C0005B20 (PciBus_PowerReference.c)
 *     PciGetPmeInformation @ 0x1C0009080 (PciGetPmeInformation.c)
 *     PciBus_DisarmForWake @ 0x1C001108C (PciBus_DisarmForWake.c)
 *     PciDisablePme @ 0x1C0013BC8 (PciDisablePme.c)
 *     WPP_RECORDER_SF_DqD @ 0x1C00143D0 (WPP_RECORDER_SF_DqD.c)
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
  __int64 v13; // rcx
  char v14; // [rsp+60h] [rbp+8h] BYREF

  _InterlockedOr64((volatile signed __int64 *)(a1 + 1432), 0x2000uLL);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 1200), 2, 2) == 2 )
  {
    PciGetPmeInformation(a1, 0LL, &v14, 0LL);
    v6 = 0;
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1416));
    v8 = *(_QWORD *)(a1 + 1192);
    if ( !v8 || !_InterlockedExchange64((volatile __int64 *)(v8 + 104), 0LL) )
      v6 = 1;
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1416), v7);
    if ( !v6 && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 1200), 4, 2) == 2 )
    {
      WPP_RECORDER_SF_DqD(
        *(_QWORD *)(*(_QWORD *)(a1 + 80) + 728LL),
        v9,
        6,
        22,
        (__int64)&WPP_035a1934bd6f3fe4f82d2e36c7d5609c_Traceguids,
        *(_DWORD *)(*(_QWORD *)(a1 + 80) + 244LL),
        a1,
        v14);
      v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1416));
      v11 = *(_IRP **)(a1 + 1192);
      *(_QWORD *)(a1 + 1192) = 0LL;
      _InterlockedExchange((volatile __int32 *)(a1 + 1200), 0);
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1416), v10);
      if ( *(int *)(a1 + 1032) <= 1 )
        PciDisablePme(a1);
      if ( v14 && (a2 || LOBYTE(WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters)) )
        PoSetSystemWake(v11);
      v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1416));
      if ( (*(_DWORD *)(a1 + 1432) & 0x10000000) == 0 )
      {
        PciBus_PowerReference(*(_QWORD *)(a1 + 80), 7);
        _InterlockedOr64((volatile signed __int64 *)(a1 + 1432), 0x10000000uLL);
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1416), v12);
      v13 = *(_QWORD *)(a1 + 80);
      if ( *(_QWORD *)(v13 + 96) )
        PciBus_DisarmForWake(v13);
      v11->IoStatus.Status = a3;
      IofCompleteRequest(v11, 0);
    }
  }
}
