/*
 * XREFs of PciBus_PowerDereference @ 0x1C00029D0
 * Callers:
 *     ExpressRootPortAckPmeRequestorsAtDeviceSource @ 0x1C000ADB8 (ExpressRootPortAckPmeRequestorsAtDeviceSource.c)
 *     PciBus_CancelWWPassive @ 0x1C001224C (PciBus_CancelWWPassive.c)
 *     PciBus_CompleteWWPassive @ 0x1C0012318 (PciBus_CompleteWWPassive.c)
 *     PciBus_ConventionalWakeTriggered @ 0x1C00123BC (PciBus_ConventionalWakeTriggered.c)
 *     PciBus_PowerCompletion @ 0x1C0012730 (PciBus_PowerCompletion.c)
 *     PciBus_RetireChildPowerIrps @ 0x1C0012BA4 (PciBus_RetireChildPowerIrps.c)
 *     PciBus_SendWWPassive @ 0x1C001312C (PciBus_SendWWPassive.c)
 *     PciDevice_Remove @ 0x1C0014610 (PciDevice_Remove.c)
 *     PciD3ColdSupportInterface_SetD3ColdSupport @ 0x1C0014A80 (PciD3ColdSupportInterface_SetD3ColdSupport.c)
 *     PciDeviceWaitWakeCancel @ 0x1C0014B40 (PciDeviceWaitWakeCancel.c)
 *     PciDevice_SetPower @ 0x1C0014CE0 (PciDevice_SetPower.c)
 *     PciPowerUpDeviceTimerDpc @ 0x1C0015800 (PciPowerUpDeviceTimerDpc.c)
 *     PciBus_QueryDeviceRelations @ 0x1C0032ED0 (PciBus_QueryDeviceRelations.c)
 *     PciProcessNewDevice @ 0x1C0037240 (PciProcessNewDevice.c)
 *     PciDevice_Start @ 0x1C0039C60 (PciDevice_Start.c)
 *     PciDevice_DeviceEnumerated @ 0x1C003A3B0 (PciDevice_DeviceEnumerated.c)
 *     ExpressLinkPowerSchemeCallback @ 0x1C0040CF0 (ExpressLinkPowerSchemeCallback.c)
 *     PciDevice_SurpriseRemoval @ 0x1C004F620 (PciDevice_SurpriseRemoval.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0001D34 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0002EB0 (WPP_RECORDER_SF_d.c)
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
  WPP_RECORDER_SF_d(*((_QWORD *)a1 + 95), a2, 5, 21, (__int64)&WPP_6a2728f8406336b7ca11cd9d95a03cf8_Traceguids, v8);
  result = *((_QWORD *)a1 + 12);
  if ( !result || *(_BYTE *)(result + 12) != 2 )
  {
    v6 = _InterlockedExchangeAdd(&a1[v2 + 146], 0xFFFFFFFF);
    v7 = *((_QWORD *)a1 + 94);
    result = (unsigned int)(v6 - 1);
    if ( v7 )
    {
      if ( (_DWORD)v2 )
      {
        return PoFxIdleComponent(v7, 0LL, 2LL);
      }
      else if ( !(_DWORD)result )
      {
        return PoFxSetDeviceIdleTimeout(v7, 50000000LL);
      }
    }
    else
    {
      LOBYTE(v4) = 4;
      return WPP_RECORDER_SF_(
               *((_QWORD *)a1 + 95),
               v4,
               5,
               22,
               (__int64)&WPP_6a2728f8406336b7ca11cd9d95a03cf8_Traceguids);
    }
  }
  return result;
}
