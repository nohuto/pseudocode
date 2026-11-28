/*
 * XREFs of PciEnableSriovDecodes @ 0x1C001A570
 * Callers:
 *     PciProbeForRequirements @ 0x1C0003610 (PciProbeForRequirements.c)
 *     PciConnectDevice @ 0x1C0003960 (PciConnectDevice.c)
 *     PciReconnectDevice @ 0x1C0012C70 (PciReconnectDevice.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0004FC0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005050 (PciReadDeviceConfig.c)
 */

__int64 __fastcall PciEnableSriovDecodes(__int64 a1)
{
  __int64 v1; // rbx
  __int16 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 136);
  PciReadDeviceConfig(*(_QWORD *)(v1 + 8), &v3, *(unsigned __int16 *)(v1 + 226) + 8, 2u);
  v3 |= 8u;
  return PciWriteDeviceConfig(*(_QWORD *)(v1 + 8), (__int64)&v3, (unsigned int)*(unsigned __int16 *)(v1 + 226) + 8, 2);
}
