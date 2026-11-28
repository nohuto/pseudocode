/*
 * XREFs of PciLateRestoreResources @ 0x1C00174A0
 * Callers:
 *     <none>
 * Callees:
 *     PciReadConfigRaw @ 0x1C001108C (PciReadConfigRaw.c)
 *     PciWriteConfigRaw @ 0x1C0011418 (PciWriteConfigRaw.c)
 */

void PciLateRestoreResources()
{
  __int64 i; // rbx
  int v1; // eax
  __int64 v2; // rbx
  char v3; // al
  __int64 j; // rbx
  unsigned __int8 v5; // [rsp+50h] [rbp+8h] BYREF
  __int16 v6; // [rsp+58h] [rbp+10h] BYREF

  if ( PciKSRInProgress )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&WPP_MAIN_CB.DeviceQueue.32, Executive, 0, 0, 0LL);
    for ( i = PciLateRestoreList; (__int64 *)i != &PciLateRestoreList; i = *(_QWORD *)i )
    {
      if ( !*(_DWORD *)(i + 32) )
      {
        v1 = *(_DWORD *)(i + 36);
        if ( v1 )
        {
          PciReadConfigRaw(*(_QWORD *)(i + 16), *(_DWORD *)(i + 24), *(_DWORD *)(i + 28), (__int64)&v5, v1 + 4, 2);
          if ( ((*(_BYTE *)(i + 40) ^ v5) & 3) != 0 )
          {
            PciWriteConfigRaw(
              *(_QWORD *)(i + 16),
              *(_DWORD *)(i + 24),
              *(_DWORD *)(i + 28),
              i + 40,
              *(_DWORD *)(i + 36) + 4,
              2);
            KeStallExecutionProcessor(0xC350u);
          }
        }
      }
    }
    v2 = qword_1C0023438;
    v6 = 0;
    while ( (__int64 *)v2 != &PciLateRestoreList )
    {
      if ( !*(_DWORD *)(v2 + 32) )
      {
        PciWriteConfigRaw(*(_QWORD *)(v2 + 16), *(_DWORD *)(v2 + 24), *(_DWORD *)(v2 + 28), (__int64)&v6, 4u, 2);
        v3 = *(_BYTE *)(v2 + 58);
        if ( v3 )
        {
          if ( v3 == 1 )
          {
            PciWriteConfigRaw(*(_QWORD *)(v2 + 16), *(_DWORD *)(v2 + 24), *(_DWORD *)(v2 + 28), v2 + 60, 0x10u, 8);
            PciWriteConfigRaw(*(_QWORD *)(v2 + 16), *(_DWORD *)(v2 + 24), *(_DWORD *)(v2 + 28), v2 + 72, 0x1Cu, 1);
            PciWriteConfigRaw(*(_QWORD *)(v2 + 16), *(_DWORD *)(v2 + 24), *(_DWORD *)(v2 + 28), v2 + 73, 0x1Du, 1);
            PciWriteConfigRaw(*(_QWORD *)(v2 + 16), *(_DWORD *)(v2 + 24), *(_DWORD *)(v2 + 28), v2 + 76, 0x20u, 2);
            PciWriteConfigRaw(*(_QWORD *)(v2 + 16), *(_DWORD *)(v2 + 24), *(_DWORD *)(v2 + 28), v2 + 78, 0x22u, 2);
            PciWriteConfigRaw(*(_QWORD *)(v2 + 16), *(_DWORD *)(v2 + 24), *(_DWORD *)(v2 + 28), v2 + 80, 0x24u, 2);
            PciWriteConfigRaw(*(_QWORD *)(v2 + 16), *(_DWORD *)(v2 + 24), *(_DWORD *)(v2 + 28), v2 + 82, 0x26u, 2);
            PciWriteConfigRaw(*(_QWORD *)(v2 + 16), *(_DWORD *)(v2 + 24), *(_DWORD *)(v2 + 28), v2 + 84, 0x28u, 4);
            PciWriteConfigRaw(*(_QWORD *)(v2 + 16), *(_DWORD *)(v2 + 24), *(_DWORD *)(v2 + 28), v2 + 88, 0x2Cu, 4);
            PciWriteConfigRaw(*(_QWORD *)(v2 + 16), *(_DWORD *)(v2 + 24), *(_DWORD *)(v2 + 28), v2 + 92, 0x30u, 2);
            PciWriteConfigRaw(*(_QWORD *)(v2 + 16), *(_DWORD *)(v2 + 24), *(_DWORD *)(v2 + 28), v2 + 94, 0x32u, 2);
            PciWriteConfigRaw(*(_QWORD *)(v2 + 16), *(_DWORD *)(v2 + 24), *(_DWORD *)(v2 + 28), v2 + 100, 0x38u, 4);
            PciWriteConfigRaw(*(_QWORD *)(v2 + 16), *(_DWORD *)(v2 + 24), *(_DWORD *)(v2 + 28), v2 + 106, 0x3Eu, 2);
            PciWriteConfigRaw(*(_QWORD *)(v2 + 16), *(_DWORD *)(v2 + 24), *(_DWORD *)(v2 + 28), v2 + 104, 0x3Cu, 1);
          }
        }
        else
        {
          PciWriteConfigRaw(*(_QWORD *)(v2 + 16), *(_DWORD *)(v2 + 24), *(_DWORD *)(v2 + 28), v2 + 60, 0x10u, 24);
          PciWriteConfigRaw(*(_QWORD *)(v2 + 16), *(_DWORD *)(v2 + 24), *(_DWORD *)(v2 + 28), v2 + 104, 0x3Cu, 1);
          PciWriteConfigRaw(*(_QWORD *)(v2 + 16), *(_DWORD *)(v2 + 24), *(_DWORD *)(v2 + 28), v2 + 92, 0x30u, 4);
        }
      }
      v2 = *(_QWORD *)(v2 + 8);
    }
    for ( j = PciLateRestoreList; (__int64 *)j != &PciLateRestoreList; j = *(_QWORD *)j )
    {
      if ( !*(_DWORD *)(j + 32) )
        PciWriteConfigRaw(*(_QWORD *)(j + 16), *(_DWORD *)(j + 24), *(_DWORD *)(j + 28), j + 48, 4u, 2);
    }
    KeSetEvent((PRKEVENT)&WPP_MAIN_CB.DeviceQueue.32, 0, 0);
    KeLeaveCriticalRegion();
  }
}
