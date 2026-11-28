/*
 * XREFs of PciDevice_WakeTriggered @ 0x1C0011F34
 * Callers:
 *     PciBus_ConventionalWakeTriggered @ 0x1C000EE90 (PciBus_ConventionalWakeTriggered.c)
 *     PciBus_RetireChildPowerIrps @ 0x1C000F5BC (PciBus_RetireChildPowerIrps.c)
 *     ExpressRootPortAckPmeEventAtDeviceSource @ 0x1C0016960 (ExpressRootPortAckPmeEventAtDeviceSource.c)
 * Callees:
 *     PciBus_PowerReference @ 0x1C0004DB0 (PciBus_PowerReference.c)
 *     PciGetPmeInformation @ 0x1C0007B10 (PciGetPmeInformation.c)
 *     PciBus_DisarmForWake @ 0x1C000EFBC (PciBus_DisarmForWake.c)
 *     PciDisablePme @ 0x1C00120D8 (PciDisablePme.c)
 *     WPP_RECORDER_SF_DqD @ 0x1C00129C4 (WPP_RECORDER_SF_DqD.c)
 */

void __fastcall PciDevice_WakeTriggered(__int64 a1, char a2, int a3)
{
  char v6; // di
  KIRQL v7; // al
  __int64 v8; // rdx
  int v9; // edx
  int v10; // r8d
  int v11; // r9d
  KIRQL v12; // al
  _IRP *v13; // rdi
  KIRQL v14; // bp
  __int64 v15; // rcx
  char v16; // [rsp+60h] [rbp+8h] BYREF

  _InterlockedOr64((volatile signed __int64 *)(a1 + 1432), 0x2000uLL);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 1200), 2, 2) == 2 )
  {
    PciGetPmeInformation(a1, 0LL, &v16, 0LL);
    v6 = 0;
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1416));
    v8 = *(_QWORD *)(a1 + 1192);
    if ( !v8 || !_InterlockedExchange64((volatile __int64 *)(v8 + 104), 0LL) )
      v6 = 1;
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1416), v7);
    if ( !v6 && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 1200), 4, 2) == 2 )
    {
      WPP_RECORDER_SF_DqD(*(_QWORD *)(*(_QWORD *)(a1 + 80) + 720LL), v9, v10, v11);
      v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1416));
      v13 = *(_IRP **)(a1 + 1192);
      *(_QWORD *)(a1 + 1192) = 0LL;
      _InterlockedExchange((volatile __int32 *)(a1 + 1200), 0);
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1416), v12);
      if ( *(int *)(a1 + 1032) <= 1 )
        PciDisablePme(a1);
      if ( v16 && (a2 || LOBYTE(WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters)) )
        PoSetSystemWake(v13);
      v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1416));
      if ( (*(_DWORD *)(a1 + 1432) & 0x10000000) == 0 )
      {
        PciBus_PowerReference(*(_QWORD *)(a1 + 80), 7);
        _InterlockedOr64((volatile signed __int64 *)(a1 + 1432), 0x10000000uLL);
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1416), v14);
      v15 = *(_QWORD *)(a1 + 80);
      if ( *(_QWORD *)(v15 + 96) )
        PciBus_DisarmForWake(v15);
      v13->IoStatus.Status = a3;
      IofCompleteRequest(v13, 0);
    }
  }
}
