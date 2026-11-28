/*
 * XREFs of PciSetConsoleState @ 0x1C003C638
 * Callers:
 *     PciSessionStateCallback @ 0x1C003D480 (PciSessionStateCallback.c)
 *     PciPowerSettingCallback @ 0x1C004CDC0 (PciPowerSettingCallback.c)
 * Callees:
 *     PciNextBusInSegment @ 0x1C00076DC (PciNextBusInSegment.c)
 *     PciBusAffectedByConsoleLock @ 0x1C0007710 (PciBusAffectedByConsoleLock.c)
 *     PciBusShouldBeDisabledByConsoleLock @ 0x1C0012A00 (PciBusShouldBeDisabledByConsoleLock.c)
 *     PciSetBusDisabledByConsoleLock @ 0x1C004CE04 (PciSetBusDisabledByConsoleLock.c)
 */

void __fastcall PciSetConsoleState(int a1)
{
  _QWORD *v2; // rsi
  __int64 i; // rdi
  __int64 v4; // rcx
  __int64 v5; // rdx
  char v6; // bl
  __int64 v7; // rcx

  if ( a1 != *(_DWORD *)&WPP_MAIN_CB.SectorSize )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&WPP_MAIN_CB.DeviceQueue.32, Executive, 0, 0, 0LL);
    v2 = PciSegmentList;
    *(_DWORD *)&WPP_MAIN_CB.SectorSize = a1;
    while ( v2 )
    {
      for ( i = v2[2]; i; i = PciNextBusInSegment((_QWORD *)i) )
      {
        if ( PciBusAffectedByConsoleLock(i) )
        {
          LOBYTE(v5) = PciBusShouldBeDisabledByConsoleLock(v4);
          v6 = v5;
          PciSetBusDisabledByConsoleLock(v7, v5);
          if ( !v6 )
            IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(i + 232), BusRelations);
        }
      }
      v2 = (_QWORD *)*v2;
    }
    KeSetEvent((PRKEVENT)&WPP_MAIN_CB.DeviceQueue.32, 0, 0);
    KeLeaveCriticalRegion();
  }
}
