/*
 * XREFs of ExpressDownstreamSwitchPortProcessAspmPolicy @ 0x1C0046D34
 * Callers:
 *     ExpressBridgeInitializeLinkPowerManagement @ 0x1C002D2A0 (ExpressBridgeInitializeLinkPowerManagement.c)
 * Callees:
 *     PciIsDeviceFeatureEnabled @ 0x1C0030A20 (PciIsDeviceFeatureEnabled.c)
 */

__int64 __fastcall ExpressDownstreamSwitchPortProcessAspmPolicy(__int64 a1, _BYTE *a2)
{
  _DWORD *v4; // rcx
  _DEVICE_OBJECT *v5; // rdi
  __int64 DeviceExtension; // rcx
  ULONG v8; // [rsp+40h] [rbp+8h] BYREF
  int v9; // [rsp+50h] [rbp+18h] BYREF

  if ( !*(_BYTE *)(*(_QWORD *)(a1 + 1360) + 28LL) )
  {
    v4 = *(_DWORD **)(a1 + 8);
    if ( (v4[166] & 0x100) != 0 )
      goto LABEL_9;
    v8 = 4;
    v5 = *(_DEVICE_OBJECT **)(*(_QWORD *)v4 + 232LL);
    if ( IoGetDeviceProperty(v5, DevicePropertyInstallState, 4u, &v9, &v8) < 0 || v9 )
      goto LABEL_9;
    DeviceExtension = (__int64)v5->DeviceExtension;
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 664LL) & 0x200) != 0 )
    {
      if ( (unsigned int)PciIsDeviceFeatureEnabled(DeviceExtension, (const WCHAR *)L"ASPMOptOut") != 2 )
        return 0LL;
      goto LABEL_9;
    }
    if ( (unsigned int)PciIsDeviceFeatureEnabled(DeviceExtension, (const WCHAR *)L"ASPMOptIn") != 2 )
    {
LABEL_9:
      *a2 = 1;
      *(_DWORD *)(a1 + 1340) |= 0x40004u;
    }
  }
  return 0LL;
}
