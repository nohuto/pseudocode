/*
 * XREFs of PciSetConsoleState @ 0x1C003159C
 * Callers:
 *     PciSessionStateCallback @ 0x1C0047260 (PciSessionStateCallback.c)
 *     PciPowerSettingCallback @ 0x1C004EE50 (PciPowerSettingCallback.c)
 * Callees:
 *     PciBusAffectedByConsoleLock @ 0x1C00055F8 (PciBusAffectedByConsoleLock.c)
 *     PciNextBusInSegment @ 0x1C00065FC (PciNextBusInSegment.c)
 *     PciBusShouldBeDisabledByConsoleLock @ 0x1C00140EC (PciBusShouldBeDisabledByConsoleLock.c)
 *     PciSetBusDisabledByConsoleLock @ 0x1C004EE94 (PciSetBusDisabledByConsoleLock.c)
 */

void __fastcall PciSetConsoleState(int a1)
{
  __int64 v2; // rcx
  __int64 i; // rdi
  _QWORD *v4; // rsi
  __int64 v5; // rdx
  char v6; // bl
  __int64 v7; // rcx

  if ( a1 != *(_DWORD *)&WPP_MAIN_CB.SectorSize )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&WPP_MAIN_CB.DeviceQueue.32, Executive, 0, 0, 0LL);
    v4 = PciSegmentList;
    *(_DWORD *)&WPP_MAIN_CB.SectorSize = a1;
    while ( v4 )
    {
      for ( i = v4[2]; i; i = PciNextBusInSegment((_QWORD *)i) )
      {
        if ( PciBusAffectedByConsoleLock(i) )
        {
          LOBYTE(v5) = PciBusShouldBeDisabledByConsoleLock(v2);
          v6 = v5;
          PciSetBusDisabledByConsoleLock(v7, v5);
          if ( !v6 )
            IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(i + 232), BusRelations);
        }
      }
      v4 = (_QWORD *)*v4;
    }
    KeSetEvent((PRKEVENT)&WPP_MAIN_CB.DeviceQueue.32, 0, 0);
    KeLeaveCriticalRegion();
  }
}
