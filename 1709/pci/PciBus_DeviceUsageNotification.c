/*
 * XREFs of PciBus_DeviceUsageNotification @ 0x1C003E370
 * Callers:
 *     <none>
 * Callees:
 *     PciLocalDeviceUsage @ 0x1C003E390 (PciLocalDeviceUsage.c)
 */

__int64 __fastcall PciBus_DeviceUsageNotification(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx

  v3 = a3 + 12;
  LOBYTE(a3) = *(_BYTE *)(a2 + 8);
  return PciLocalDeviceUsage(v3, *(unsigned int *)(a2 + 16), a3);
}
