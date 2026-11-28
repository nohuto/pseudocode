/*
 * XREFs of PciVerifierRetrieveFailureData @ 0x1C0009BFC
 * Callers:
 *     PciBusInterface_GetBusData @ 0x1C0001010 (PciBusInterface_GetBusData.c)
 *     PciBusInterface_SetBusData @ 0x1C0008E00 (PciBusInterface_SetBusData.c)
 *     PciExternalWriteDeviceConfig @ 0x1C0008E7C (PciExternalWriteDeviceConfig.c)
 *     PciReadDeviceSpace @ 0x1C0013A70 (PciReadDeviceSpace.c)
 *     PciWriteDeviceSpace @ 0x1C0013B84 (PciWriteDeviceSpace.c)
 *     PciSetHardwarePowerStateLogError @ 0x1C0015B60 (PciSetHardwarePowerStateLogError.c)
 *     PciVerifierEnsureTreeConsistancy @ 0x1C001C91C (PciVerifierEnsureTreeConsistancy.c)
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
