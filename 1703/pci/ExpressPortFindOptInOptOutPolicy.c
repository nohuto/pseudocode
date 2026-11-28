/*
 * XREFs of ExpressPortFindOptInOptOutPolicy @ 0x1C003D58C
 * Callers:
 *     ExpressPortPrepareForLinkPowerManagement @ 0x1C003D4AC (ExpressPortPrepareForLinkPowerManagement.c)
 * Callees:
 *     PciIsDeviceFeatureEnabled @ 0x1C0035610 (PciIsDeviceFeatureEnabled.c)
 */

char __fastcall ExpressPortFindOptInOptOutPolicy(__int64 a1)
{
  __int64 v1; // rbx
  ULONG v5; // [rsp+50h] [rbp+8h] BYREF
  int v6; // [rsp+58h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v5 = 4;
  if ( IoGetDeviceProperty(*(PDEVICE_OBJECT *)(v1 + 64), DevicePropertyInstallState, 4u, &v6, &v5) < 0 || v6 )
    return 1;
  if ( (*(_DWORD *)(a1 + 96) & 1) != 0 )
    return (unsigned int)PciIsDeviceFeatureEnabled(v1, (const WCHAR *)L"ASPMOptOut") == 2;
  else
    return (unsigned int)PciIsDeviceFeatureEnabled(v1, (const WCHAR *)L"ASPMOptIn") != 2;
}
