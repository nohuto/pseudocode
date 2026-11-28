/*
 * XREFs of ExpressRootPortAckPmeEventAtDeviceSource @ 0x1C0018694
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C0009D30 (RootPmeEventDispatcher.c)
 * Callees:
 *     PciBus_PowerDereference @ 0x1C0005A80 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C0005B20 (PciBus_PowerReference.c)
 *     PciDevice_WakeTriggered @ 0x1C0013A08 (PciDevice_WakeTriggered.c)
 */

__int64 __fastcall ExpressRootPortAckPmeEventAtDeviceSource(__int64 a1)
{
  unsigned __int16 v1; // bx
  __int64 v2; // rbp
  __int64 i; // rdi
  unsigned int v4; // edx
  unsigned int v5; // r14d
  __int64 j; // rsi
  unsigned int v7; // ecx
  unsigned int v8; // eax
  bool v9; // zf
  KIRQL v10; // di
  char v11; // bp
  __int64 v12; // rcx

  v1 = *(_WORD *)(a1 + 1404);
  v2 = **(_QWORD **)(a1 + 8);
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(v2 + 120), Executive, 0, 0, 0LL);
  for ( i = *(_QWORD *)(v2 + 104); i; i = *(_QWORD *)(i + 88) )
  {
    if ( (unsigned __int8)*(_DWORD *)(i + 24) == HIBYTE(v1) )
    {
      v4 = *(_DWORD *)(i + 28);
      if ( (((unsigned __int8)v4 ^ (unsigned __int8)(v1 >> 3)) & 0x1F) == 0
        && (((unsigned __int8)v1 ^ (unsigned __int8)(v4 >> 5)) & 7) == 0 )
      {
        break;
      }
    }
  }
  KeSetEvent((PRKEVENT)(v2 + 120), 0, 0);
  KeLeaveCriticalRegion();
  if ( i )
  {
    PciDevice_WakeTriggered(i, 0, 0);
    return 0;
  }
  else
  {
    v5 = -1073741275;
LABEL_9:
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(v2 + 120), Executive, 0, 0, 0LL);
    for ( j = *(_QWORD *)(v2 + 72); ; j = *(_QWORD *)(j + 64) )
    {
      if ( !j )
      {
        KeSetEvent((PRKEVENT)(v2 + 120), 0, 0);
        KeLeaveCriticalRegion();
        return v5;
      }
      v7 = *(_DWORD *)(j + 244);
      v8 = HIBYTE(v1);
      v9 = v8 == v7;
      if ( v8 > v7 )
      {
        if ( v8 <= *(_DWORD *)(j + 248) )
        {
          KeSetEvent((PRKEVENT)(v2 + 120), 0, 0);
          KeLeaveCriticalRegion();
          v2 = j;
          goto LABEL_9;
        }
        v9 = v8 == v7;
      }
      if ( v9 )
        break;
    }
    KeSetEvent((PRKEVENT)(v2 + 120), 0, 0);
    KeLeaveCriticalRegion();
    v10 = KfRaiseIrql(2u);
    v11 = PciBus_PowerReference(j, 3);
    KeLowerIrql(v10);
    if ( (*(_DWORD *)(j + 616) & 0x10000) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(j + 616), 0xFFFEFFFF);
      PciBus_PowerDereference((volatile signed __int32 *)j, 3);
    }
    if ( v11 )
    {
      KeEnterCriticalRegion();
      KeWaitForSingleObject((PVOID)(j + 120), Executive, 0, 0, 0LL);
      v12 = *(_QWORD *)(j + 104);
      if ( v12 )
      {
        while ( (*(_DWORD *)(v12 + 28) & 0x1F) != ((v1 >> 3) & 0x1F)
             || (((unsigned __int8)v1 ^ (unsigned __int8)(*(_DWORD *)(v12 + 28) >> 5)) & 7) != 0 )
        {
          v12 = *(_QWORD *)(v12 + 88);
          if ( !v12 )
            goto LABEL_27;
        }
        PciDevice_WakeTriggered(v12, 0, 0);
        v5 = 0;
      }
LABEL_27:
      KeSetEvent((PRKEVENT)(j + 120), 0, 0);
      KeLeaveCriticalRegion();
      PciBus_PowerDereference((volatile signed __int32 *)j, 3);
    }
    else
    {
      _InterlockedOr((volatile signed __int32 *)(j + 616), 0x10000u);
      return 259;
    }
  }
  return v5;
}
