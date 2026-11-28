/*
 * XREFs of PciBus_PowerReference @ 0x1C0002A70
 * Callers:
 *     PciBus_WakeStateM @ 0x1C0001534 (PciBus_WakeStateM.c)
 *     ExpressRootPortAckPmeRequestorsAtDeviceSource @ 0x1C000ADB8 (ExpressRootPortAckPmeRequestorsAtDeviceSource.c)
 *     PciBus_Remove @ 0x1C0011A20 (PciBus_Remove.c)
 *     PciBus_CompleteWWPassive @ 0x1C0012318 (PciBus_CompleteWWPassive.c)
 *     PciBus_SignalWorkerRetireD0Irps @ 0x1C00133E8 (PciBus_SignalWorkerRetireD0Irps.c)
 *     PciBus_WaitWakeCompletion @ 0x1C0013610 (PciBus_WaitWakeCompletion.c)
 *     PciD3ColdSupportInterface_SetD3ColdSupport @ 0x1C0014A80 (PciD3ColdSupportInterface_SetD3ColdSupport.c)
 *     PciDeviceWaitWakeCancel @ 0x1C0014B40 (PciDeviceWaitWakeCancel.c)
 *     PciDevice_SetPower @ 0x1C0014CE0 (PciDevice_SetPower.c)
 *     PciDevice_WakeTriggered @ 0x1C0015184 (PciDevice_WakeTriggered.c)
 *     PciBus_QueryDeviceRelations @ 0x1C0032ED0 (PciBus_QueryDeviceRelations.c)
 *     BusPowerRegisterPep @ 0x1C00331B0 (BusPowerRegisterPep.c)
 *     PciProcessNewDevice @ 0x1C0037240 (PciProcessNewDevice.c)
 *     PciDevice_Start @ 0x1C0039C60 (PciDevice_Start.c)
 *     PciDevice_DeviceEnumerated @ 0x1C003A3B0 (PciDevice_DeviceEnumerated.c)
 *     ExpressLinkPowerSchemeCallback @ 0x1C0040CF0 (ExpressLinkPowerSchemeCallback.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0001D34 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_dd @ 0x1C000AA38 (WPP_RECORDER_SF_dd_ea_1C000AA38.c)
 */

char __fastcall PciBus_PowerReference(__int64 a1, int a2, int a3, int a4)
{
  __int64 v4; // rax
  __int64 v6; // rdi
  int v7; // edx
  signed __int32 v8; // ecx
  bool v10; // cl
  unsigned __int8 CurrentIrql; // al

  v4 = *(_QWORD *)(a1 + 96);
  v6 = a2;
  if ( v4 && *(_BYTE *)(v4 + 12) == 2 )
    return 1;
  KeGetCurrentIrql();
  WPP_RECORDER_SF_dd(*(_QWORD *)(a1 + 760), a2, a3, a4);
  v8 = _InterlockedIncrement((volatile signed __int32 *)(a1 + 4 * v6 + 584));
  if ( !*(_QWORD *)(a1 + 752) )
  {
    LOBYTE(v7) = 4;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 760), v7, 5, 20, (__int64)&WPP_6a2728f8406336b7ca11cd9d95a03cf8_Traceguids);
    return 1;
  }
  if ( (_DWORD)v6 )
  {
    PoFxActivateComponent(*(_QWORD *)(a1 + 752), 0LL, 2LL);
  }
  else if ( v8 == 1 )
  {
    PoFxSetDeviceIdleTimeout(*(_QWORD *)(a1 + 752), -1LL);
  }
  v10 = (*(_DWORD *)(a1 + 648) & 0x100) != 0;
  if ( (*(_DWORD *)(a1 + 648) & 0x100) == 0 )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( (_DWORD)v6 )
    {
      if ( CurrentIrql < 2u )
      {
        KeWaitForSingleObject((PVOID)(a1 + 544), Executive, 0, 0, 0LL);
        return 1;
      }
    }
    else if ( !CurrentIrql )
    {
      PoFxActivateComponent(*(_QWORD *)(a1 + 752), 0LL, 1LL);
      PoFxIdleComponent(*(_QWORD *)(a1 + 752), 0LL, 2LL);
      return 1;
    }
  }
  return v10;
}
