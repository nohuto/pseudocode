/*
 * XREFs of PciEnableSriovDecodes @ 0x1C0019018
 * Callers:
 *     PciProbeForRequirements @ 0x1C00038A0 (PciProbeForRequirements.c)
 *     PciConnectDevice @ 0x1C0003BC0 (PciConnectDevice.c)
 *     PciReconnectDevice @ 0x1C0011680 (PciReconnectDevice.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0005CB0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005D30 (PciReadDeviceConfig.c)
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
