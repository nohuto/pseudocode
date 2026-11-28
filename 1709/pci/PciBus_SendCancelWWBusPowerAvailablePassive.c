/*
 * XREFs of PciBus_SendCancelWWBusPowerAvailablePassive @ 0x1C000A99C
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C0009C20 (RootPmeEventDispatcher.c)
 * Callees:
 *     PciBus_CancelWWPassive @ 0x1C001224C (PciBus_CancelWWPassive.c)
 *     PciBus_SendWWPassive @ 0x1C001312C (PciBus_SendWWPassive.c)
 */

void __fastcall PciBus_SendCancelWWBusPowerAvailablePassive(__int64 a1)
{
  __int64 i; // rbx

  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.DeviceQueue.32, Executive, 0, 0, 0LL);
  for ( i = *(_QWORD *)(a1 + 72); i; i = *(_QWORD *)(i + 64) )
  {
    if ( (*(_DWORD *)(i + 648) & 0x4000000) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(i + 648), 0xFBFFFFFF);
      PciBus_CancelWWPassive(i);
    }
    if ( (*(_DWORD *)(i + 648) & 0x8000000) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(i + 648), 0xF7FFFFFF);
      PciBus_SendWWPassive((PVOID)i);
    }
  }
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.DeviceQueue.32, 0, 0);
  KeLeaveCriticalRegion();
}
