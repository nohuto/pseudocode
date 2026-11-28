/*
 * XREFs of PciBus_PowerDereference @ 0x1C0005A80
 * Callers:
 *     PciPowerUpDeviceTimerDpc @ 0x1C00012E0 (PciPowerUpDeviceTimerDpc.c)
 *     PciBus_CompleteWWPassive @ 0x1C0010EC0 (PciBus_CompleteWWPassive.c)
 *     PciBus_ConventionalWakeTriggered @ 0x1C0010F5C (PciBus_ConventionalWakeTriggered.c)
 *     PciBus_PowerCompletion @ 0x1C0011230 (PciBus_PowerCompletion.c)
 *     PciBus_RetireChildPowerIrps @ 0x1C00116A8 (PciBus_RetireChildPowerIrps.c)
 *     PciDevice_Remove @ 0x1C0012F20 (PciDevice_Remove.c)
 *     PciD3ColdSupportInterface_SetD3ColdSupport @ 0x1C0013330 (PciD3ColdSupportInterface_SetD3ColdSupport.c)
 *     PciDeviceWaitWakeCancel @ 0x1C00133F0 (PciDeviceWaitWakeCancel.c)
 *     PciDevice_SetPower @ 0x1C0013570 (PciDevice_SetPower.c)
 *     ExpressRootPortAckPmeEventAtDeviceSource @ 0x1C0018694 (ExpressRootPortAckPmeEventAtDeviceSource.c)
 *     PciDevice_Start @ 0x1C0032D30 (PciDevice_Start.c)
 *     PciProcessNewDevice @ 0x1C0033490 (PciProcessNewDevice.c)
 *     PciDevice_DeviceEnumerated @ 0x1C0036640 (PciDevice_DeviceEnumerated.c)
 *     PciBus_QueryDeviceRelations @ 0x1C0038F70 (PciBus_QueryDeviceRelations.c)
 *     ExpressLinkPowerSchemeCallback @ 0x1C003D2A0 (ExpressLinkPowerSchemeCallback.c)
 *     PciDevice_SurpriseRemoval @ 0x1C004D570 (PciDevice_SurpriseRemoval.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0005F80 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_ @ 0x1C000650C (WPP_RECORDER_SF_.c)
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
  WPP_RECORDER_SF_d(*((_QWORD *)a1 + 91), a2, 5, 21, (__int64)&WPP_776a2d56450935fc931d6823b694c5c9_Traceguids, v8);
  result = *((_QWORD *)a1 + 12);
  if ( !result || *(_BYTE *)(result + 12) != 2 )
  {
    v6 = _InterlockedExchangeAdd(&a1[v2 + 138], 0xFFFFFFFF);
    v7 = *((_QWORD *)a1 + 90);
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
               *((_QWORD *)a1 + 91),
               v4,
               5,
               22,
               (__int64)&WPP_776a2d56450935fc931d6823b694c5c9_Traceguids);
    }
  }
  return result;
}
