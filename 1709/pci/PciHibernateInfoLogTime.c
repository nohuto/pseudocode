/*
 * XREFs of PciHibernateInfoLogTime @ 0x1C00313C4
 * Callers:
 *     PciScanBus @ 0x1C003BB60 (PciScanBus.c)
 * Callees:
 *     PciHibernateInfoCheckBusNeedScan @ 0x1C000BF5C (PciHibernateInfoCheckBusNeedScan.c)
 */

void __fastcall PciHibernateInfoLogTime(__int64 a1, char a2)
{
  __int64 v2; // rbx
  __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rdx

  v2 = *(_QWORD *)(a1 + 88);
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(v2 + 1504), Executive, 0, 0, 0LL);
  if ( PciHibernateInfoCheckBusNeedScan(a1) )
  {
    v5 = *(_QWORD *)(a1 + 88);
    if ( a2 )
    {
      v6 = *(_QWORD *)(v5 + 1584);
      if ( !v6 || v6 > MEMORY[0xFFFFF78000000008] )
        *(_QWORD *)(v5 + 1584) = MEMORY[0xFFFFF78000000008];
    }
    else
    {
      v7 = *(_QWORD *)(v5 + 1592);
      if ( !v7 || v7 < MEMORY[0xFFFFF78000000008] )
        *(_QWORD *)(v5 + 1592) = MEMORY[0xFFFFF78000000008];
    }
  }
  KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 88) + 1504LL), 0, 0);
  KeLeaveCriticalRegion();
}
