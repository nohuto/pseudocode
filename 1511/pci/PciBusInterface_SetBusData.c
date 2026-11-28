/*
 * XREFs of PciBusInterface_SetBusData @ 0x1C0007870
 * Callers:
 *     <none>
 * Callees:
 *     PciExternalWriteDeviceConfig @ 0x1C00078F0 (PciExternalWriteDeviceConfig.c)
 *     PciVerifierRetrieveFailureData @ 0x1C0008360 (PciVerifierRetrieveFailureData.c)
 */

__int64 __fastcall PciBusInterface_SetBusData(__int64 a1, int a2, __int64 a3, unsigned int a4, unsigned int a5)
{
  unsigned int v5; // esi
  __int64 FailureData; // rax
  int v11; // r10d
  int v12; // [rsp+40h] [rbp-18h]

  v5 = 0;
  if ( a4 + a5 >= a4 )
  {
    if ( a2 )
    {
      if ( a2 == 1382638416 )
        return v5;
      FailureData = PciVerifierRetrieveFailureData(4LL);
      if ( !FailureData )
        return v5;
      v12 = v11;
      VfFailDeviceNode(
        *(_QWORD *)(a1 + 64),
        246LL,
        4LL,
        *(unsigned int *)(FailureData + 4),
        FailureData + 8,
        *(_QWORD *)(FailureData + 16),
        "%DevObj%Ulong",
        *(_QWORD *)(a1 + 64),
        v12);
    }
    if ( (int)PciExternalWriteDeviceConfig(a1, 0LL, a3, a4, a5) >= 0 )
      return a5;
  }
  return v5;
}
