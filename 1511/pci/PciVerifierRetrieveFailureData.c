/*
 * XREFs of PciVerifierRetrieveFailureData @ 0x1C0008360
 * Callers:
 *     PciBusInterface_GetBusData @ 0x1C0001010 (PciBusInterface_GetBusData.c)
 *     PciBusInterface_SetBusData @ 0x1C0007870 (PciBusInterface_SetBusData.c)
 *     PciExternalWriteDeviceConfig @ 0x1C00078F0 (PciExternalWriteDeviceConfig.c)
 *     PciReadDeviceSpace @ 0x1C00102AC (PciReadDeviceSpace.c)
 *     PciWriteDeviceSpace @ 0x1C00103B8 (PciWriteDeviceSpace.c)
 *     PciSetHardwarePowerStateLogError @ 0x1C0012568 (PciSetHardwarePowerStateLogError.c)
 *     PciVerifierEnsureTreeConsistancy @ 0x1C0018B94 (PciVerifierEnsureTreeConsistancy.c)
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
