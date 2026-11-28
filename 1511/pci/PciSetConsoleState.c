/*
 * XREFs of PciSetConsoleState @ 0x1C002EA10
 * Callers:
 *     PciSessionStateCallback @ 0x1C002C2D0 (PciSessionStateCallback.c)
 *     PciPowerSettingCallback @ 0x1C00492E0 (PciPowerSettingCallback.c)
 * Callees:
 *     PciNextBusInSegment @ 0x1C00025C4 (PciNextBusInSegment.c)
 *     PciBusAffectedByConsoleLock @ 0x1C0002778 (PciBusAffectedByConsoleLock.c)
 *     PciBusShouldBeDisabledByConsoleLock @ 0x1C0010EDC (PciBusShouldBeDisabledByConsoleLock.c)
 *     PciSetBusDisabledByConsoleLock @ 0x1C004931C (PciSetBusDisabledByConsoleLock.c)
 */

void __fastcall PciSetConsoleState(int a1)
{
  _QWORD *v2; // rsi
  __int64 i; // rdi
  __int64 v4; // rcx
  __int64 v5; // rdx
  char v6; // bl
  __int64 v7; // rcx

  if ( a1 != LODWORD(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&WPP_MAIN_CB.DeviceQueue.32, Executive, 0, 0, 0LL);
    v2 = PciSegmentList;
    LODWORD(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) = a1;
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
