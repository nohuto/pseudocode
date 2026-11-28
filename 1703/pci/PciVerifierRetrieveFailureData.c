/*
 * XREFs of PciVerifierRetrieveFailureData @ 0x1C0009D0C
 * Callers:
 *     PciBusInterface_GetBusData @ 0x1C0001010 (PciBusInterface_GetBusData.c)
 *     PciBusInterface_SetBusData @ 0x1C0008930 (PciBusInterface_SetBusData.c)
 *     PciExternalWriteDeviceConfig @ 0x1C00089AC (PciExternalWriteDeviceConfig.c)
 *     PciReadDeviceSpace @ 0x1C0012470 (PciReadDeviceSpace.c)
 *     PciWriteDeviceSpace @ 0x1C0012584 (PciWriteDeviceSpace.c)
 *     PciSetHardwarePowerStateLogError @ 0x1C00140A4 (PciSetHardwarePowerStateLogError.c)
 *     PciVerifierEnsureTreeConsistancy @ 0x1C001A6BC (PciVerifierEnsureTreeConsistancy.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall PciVerifierRetrieveFailureData(int a1)
{
  int v1; // edx
  _DWORD *result; // rax

  v1 = 0;
  for ( result = &PciVerifierFailureTable; *result != a1; result += 6 )
  {
    if ( (unsigned int)++v1 >= 4 )
      return 0LL;
  }
  return result;
}
