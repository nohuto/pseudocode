/*
 * XREFs of PciBus_PowerReference @ 0x1C0004DB0
 * Callers:
 *     PciDispatchPnpPower @ 0x1C0005920 (PciDispatchPnpPower.c)
 *     PciBus_Remove @ 0x1C000E690 (PciBus_Remove.c)
 *     PciBus_CompleteWWPassive @ 0x1C000EDFC (PciBus_CompleteWWPassive.c)
 *     PciBus_SignalWorkerRetireD0Irps @ 0x1C000FCBC (PciBus_SignalWorkerRetireD0Irps.c)
 *     PciBus_WaitWakeCompletion @ 0x1C000FE70 (PciBus_WaitWakeCompletion.c)
 *     PciD3ColdSupportInterface_SetD3ColdSupport @ 0x1C0011870 (PciD3ColdSupportInterface_SetD3ColdSupport.c)
 *     PciDeviceWaitWakeCancel @ 0x1C0011930 (PciDeviceWaitWakeCancel.c)
 *     PciDevice_SetPower @ 0x1C0011AA0 (PciDevice_SetPower.c)
 *     PciDevice_WakeTriggered @ 0x1C0011F34 (PciDevice_WakeTriggered.c)
 *     ExpressRootPortAckPmeEventAtDeviceSource @ 0x1C0016960 (ExpressRootPortAckPmeEventAtDeviceSource.c)
 *     ExpressLinkPowerSchemeCallback @ 0x1C002C3E0 (ExpressLinkPowerSchemeCallback.c)
 *     PciDevice_Start @ 0x1C0030B90 (PciDevice_Start.c)
 *     PciProcessNewDevice @ 0x1C0031300 (PciProcessNewDevice.c)
 *     BusPowerRegisterPep @ 0x1C0034B30 (BusPowerRegisterPep.c)
 *     PciBus_QueryDeviceRelations @ 0x1C0035190 (PciBus_QueryDeviceRelations.c)
 *     PciDevice_DeviceEnumerated @ 0x1C00356A0 (PciDevice_DeviceEnumerated.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0004E90 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_ @ 0x1C000569C (WPP_RECORDER_SF_.c)
 */

char __fastcall PciBus_PowerReference(__int64 a1, int a2)
{
  __int64 v2; // rax
  __int64 v4; // rdi
  int v5; // edx
  signed __int32 v6; // ecx
  bool v7; // cl

  v2 = *(_QWORD *)(a1 + 96);
  v4 = a2;
  if ( v2 && *(_BYTE *)(v2 + 12) == 2 )
    return 1;
  LOBYTE(a2) = 4;
  WPP_RECORDER_SF_d(*(_QWORD *)(a1 + 720), a2, 5, 19, (__int64)&WPP_105a4758cd4bed3f2fddeb5478538e9a_Traceguids, v4);
  v6 = _InterlockedIncrement((volatile signed __int32 *)(a1 + 4 * v4 + 544));
  if ( *(_QWORD *)(a1 + 712) )
  {
    if ( (_DWORD)v4 )
    {
      PoFxActivateComponent(*(_QWORD *)(a1 + 712), 0LL, 2LL);
    }
    else if ( v6 == 1 )
    {
      PoFxSetDeviceIdleTimeout(*(_QWORD *)(a1 + 712), -1LL);
    }
    v7 = (*(_DWORD *)(a1 + 608) & 0x100) != 0;
    if ( KeGetCurrentIrql() < 2u && (*(_DWORD *)(a1 + 608) & 0x100) == 0 )
    {
      KeWaitForSingleObject((PVOID)(a1 + 504), Executive, 0, 0, 0LL);
      return 1;
    }
    return v7;
  }
  else
  {
    LOBYTE(v5) = 4;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 720), v5, 5, 20, (__int64)&WPP_105a4758cd4bed3f2fddeb5478538e9a_Traceguids);
    return 1;
  }
}
