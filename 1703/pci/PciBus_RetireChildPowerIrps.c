/*
 * XREFs of PciBus_RetireChildPowerIrps @ 0x1C00116A8
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C0009D30 (RootPmeEventDispatcher.c)
 *     PciBus_Remove @ 0x1C0010700 (PciBus_Remove.c)
 * Callees:
 *     PciBus_PowerDereference @ 0x1C0005A80 (PciBus_PowerDereference.c)
 *     PciReadSlotConfig @ 0x1C0006F90 (PciReadSlotConfig.c)
 *     _guard_dispatch_icall_nop @ 0x1C000A8B0 (_guard_dispatch_icall_nop.c)
 *     PciDevice_RetireD0Irp @ 0x1C00134E0 (PciDevice_RetireD0Irp.c)
 *     PciDevice_WakeTriggered @ 0x1C0013A08 (PciDevice_WakeTriggered.c)
 */

__int64 __fastcall PciBus_RetireChildPowerIrps(__int64 a1)
{
  __int64 v2; // rcx
  _DWORD *v3; // rdx
  unsigned int i; // ebx
  __int64 v5; // rax
  __int64 j; // rbx
  KIRQL v7; // al
  KSPIN_LOCK *v8; // rcx
  __int64 v9; // rdx
  KIRQL v10; // al
  __int16 v12; // [rsp+50h] [rbp+8h] BYREF
  LARGE_INTEGER Interval; // [rsp+58h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a1 + 96);
  if ( v2 )
  {
    v3 = *(_DWORD **)(v2 + 672);
    if ( v3 )
    {
      if ( ((*v3 - 4) & 0xFFFFFFFD) != 0 || (v3[315] & 0x100000) == 0 )
      {
        (*(void (__fastcall **)(_QWORD, __int64))(v2 + 680))(*(_QWORD *)(v2 + 696), 1LL);
      }
      else
      {
        for ( i = 0; i < 0xA; ++i )
        {
          v5 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 672LL) + 8LL);
          PciReadSlotConfig(
            *(_QWORD *)(*(_QWORD *)v5 + 56LL),
            *(_DWORD *)(v5 + 8),
            &v12,
            *(unsigned __int8 *)(v5 + 669) + 18,
            2u);
          if ( (v12 & 0x2000) != 0 )
            break;
          Interval.QuadPart = -150000LL;
          KeDelayExecutionThread(0, 0, &Interval);
        }
      }
    }
  }
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a1 + 120), Executive, 0, 0, 0LL);
  for ( j = *(_QWORD *)(a1 + 104); j; j = *(_QWORD *)(j + 88) )
  {
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(j + 1424));
    v8 = (KSPIN_LOCK *)(j + 1424);
    if ( (*(_DWORD *)(j + 1432) & 0x2000000) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(j + 1432), 0xFFFFFFFFFDFFFFFFuLL);
      KeReleaseSpinLock(v8, v7);
      PciDevice_RetireD0Irp((PVOID)j);
    }
    else if ( *(_DWORD *)(j + 1200) == 2 )
    {
      KeReleaseSpinLock(v8, v7);
      LOBYTE(v9) = *(_BYTE *)(a1 + 376);
      PciDevice_WakeTriggered(j, v9, *(unsigned int *)(a1 + 548));
    }
    else
    {
      KeReleaseSpinLock(v8, v7);
      PoFxNotifySurprisePowerOn(*(_QWORD *)(j + 64));
    }
  }
  KeSetEvent((PRKEVENT)(a1 + 120), 0, 0);
  KeLeaveCriticalRegion();
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 496));
  _InterlockedAnd((volatile signed __int32 *)(a1 + 616), 0xFFFFFBFF);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 496), v10);
  return PciBus_PowerDereference((volatile signed __int32 *)a1, 8);
}
