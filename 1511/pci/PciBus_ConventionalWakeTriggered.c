/*
 * XREFs of PciBus_ConventionalWakeTriggered @ 0x1C000EE90
 * Callers:
 *     PciBus_CompleteWWPassive @ 0x1C000EDFC (PciBus_CompleteWWPassive.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0004BA0 (PciReadDeviceConfig.c)
 *     PciBus_PowerDereference @ 0x1C0004D10 (PciBus_PowerDereference.c)
 *     PciDevice_WakeTriggered @ 0x1C0011F34 (PciDevice_WakeTriggered.c)
 */

void __fastcall PciBus_ConventionalWakeTriggered(__int64 a1)
{
  __int64 v2; // rdx
  __int64 i; // rbx
  __int64 v4; // r8
  __int64 v5; // rcx
  KIRQL v6; // al
  char v7; // bl
  __int16 v8; // [rsp+40h] [rbp+8h] BYREF

  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a1 + 120), Executive, 0, 0, 0LL);
  for ( i = *(_QWORD *)(a1 + 104); i; i = *(_QWORD *)(i + 88) )
  {
    if ( *(_DWORD *)(i + 1200) != 2 )
      continue;
    if ( *(_BYTE *)(i + 37) == 6 && *(_BYTE *)(i + 38) == 4 )
    {
      v4 = *(unsigned int *)(a1 + 540);
LABEL_11:
      v5 = i;
      goto LABEL_12;
    }
    v5 = i;
    if ( (*(_DWORD *)(i + 1448) & 0x20000000) == 0 )
    {
      PciReadDeviceConfig(i, &v8, *(unsigned __int8 *)(i + 47) + 4, 2u);
      if ( v8 >= 0 )
      {
        v4 = *(unsigned int *)(a1 + 540);
        if ( (int)v4 >= 0 )
          continue;
      }
      else
      {
        v4 = 0LL;
      }
      goto LABEL_11;
    }
    v4 = *(unsigned int *)(a1 + 540);
LABEL_12:
    LOBYTE(v2) = *(_BYTE *)(a1 + 376);
    PciDevice_WakeTriggered(v5, v2, v4);
  }
  KeSetEvent((PRKEVENT)(a1 + 120), 0, 0);
  KeLeaveCriticalRegion();
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 480));
  if ( (*(_DWORD *)(a1 + 608) & 0x20000) != 0 )
  {
    v7 = 1;
    _InterlockedAnd((volatile signed __int32 *)(a1 + 608), 0xFFFDFFFF);
  }
  else
  {
    v7 = 0;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 480), v6);
  if ( v7 )
    PciBus_PowerDereference((volatile signed __int32 *)a1, 6);
}
