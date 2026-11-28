/*
 * XREFs of PciBus_PowerDereference @ 0x1C00060F0
 * Callers:
 *     PciPowerUpDeviceTimerDpc @ 0x1C00012E0 (PciPowerUpDeviceTimerDpc.c)
 *     PciDevice_Remove @ 0x1C0008660 (PciDevice_Remove.c)
 *     PciD3ColdSupportInterface_SetD3ColdSupport @ 0x1C0008880 (PciD3ColdSupportInterface_SetD3ColdSupport.c)
 *     PciBus_CompleteWWPassive @ 0x1C000F34C (PciBus_CompleteWWPassive.c)
 *     PciBus_ConventionalWakeTriggered @ 0x1C000F3E0 (PciBus_ConventionalWakeTriggered.c)
 *     PciBus_PowerCompletion @ 0x1C000F690 (PciBus_PowerCompletion.c)
 *     PciBus_RetireChildPowerIrps @ 0x1C000FAEC (PciBus_RetireChildPowerIrps.c)
 *     PciDeviceWaitWakeCancel @ 0x1C0011B50 (PciDeviceWaitWakeCancel.c)
 *     PciDevice_SetPower @ 0x1C0011CC0 (PciDevice_SetPower.c)
 *     ExpressRootPortAckPmeEventAtDeviceSource @ 0x1C0016C20 (ExpressRootPortAckPmeEventAtDeviceSource.c)
 *     ExpressLinkPowerSchemeCallback @ 0x1C002C430 (ExpressLinkPowerSchemeCallback.c)
 *     PciDevice_Start @ 0x1C002FE90 (PciDevice_Start.c)
 *     PciProcessNewDevice @ 0x1C00305A0 (PciProcessNewDevice.c)
 *     PciDevice_DeviceEnumerated @ 0x1C00341A0 (PciDevice_DeviceEnumerated.c)
 *     PciBus_QueryDeviceRelations @ 0x1C0037320 (PciBus_QueryDeviceRelations.c)
 *     PciDevice_SurpriseRemoval @ 0x1C004A6D0 (PciDevice_SurpriseRemoval.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0006580 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_ @ 0x1C0006A64 (WPP_RECORDER_SF_.c)
 */

__int64 __fastcall PciBus_PowerDereference(volatile signed __int32 *a1, int a2)
{
  __int64 v2; // rbx
  int v4; // edx
  __int64 result; // rax
  signed __int32 v6; // eax
  __int64 v7; // rcx
  char v8; // [rsp+28h] [rbp-10h]

  v2 = a2;
  v8 = a2;
  LOBYTE(a2) = 4;
  WPP_RECORDER_SF_d(*((_QWORD *)a1 + 90), a2, 5, 21, (__int64)&WPP_821a212549a436c1315bbe496bf8fbea_Traceguids, v8);
  result = *((_QWORD *)a1 + 12);
  if ( !result || *(_BYTE *)(result + 12) != 2 )
  {
    v6 = _InterlockedExchangeAdd(&a1[v2 + 136], 0xFFFFFFFF);
    v7 = *((_QWORD *)a1 + 89);
    result = (unsigned int)(v6 - 1);
    if ( v7 )
    {
      if ( (_DWORD)v2 )
      {
        return PoFxIdleComponent(v7, 0LL, 2LL);
      }
      else if ( !(_DWORD)result )
      {
        return PoFxSetDeviceIdleTimeout(v7, 0LL);
      }
    }
    else
    {
      LOBYTE(v4) = 4;
      return WPP_RECORDER_SF_(
               *((_QWORD *)a1 + 90),
               v4,
               5,
               22,
               (__int64)&WPP_821a212549a436c1315bbe496bf8fbea_Traceguids);
    }
  }
  return result;
}
