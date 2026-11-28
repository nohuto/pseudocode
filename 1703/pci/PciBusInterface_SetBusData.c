/*
 * XREFs of PciBusInterface_SetBusData @ 0x1C0008930
 * Callers:
 *     <none>
 * Callees:
 *     PciExternalWriteDeviceConfig @ 0x1C00089AC (PciExternalWriteDeviceConfig.c)
 *     PciVerifierRetrieveFailureData @ 0x1C0009D0C (PciVerifierRetrieveFailureData.c)
 */

__int64 __fastcall PciBusInterface_SetBusData(__int64 a1, int a2, __int64 a3, unsigned int a4, unsigned int a5)
{
  unsigned int v5; // ebx
  __int64 FailureData; // rax
  __int64 v11; // r8
  int v12; // r10d
  int v13; // [rsp+40h] [rbp-18h]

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
      v13 = v12;
      VfFailDeviceNode(
        *(_QWORD *)(a1 + 64),
        246LL,
        v11,
        *(unsigned int *)(FailureData + 4),
        FailureData + 8,
        *(_QWORD *)(FailureData + 16),
        "%DevObj%Ulong",
        *(_QWORD *)(a1 + 64),
        v13);
    }
    if ( (int)PciExternalWriteDeviceConfig(a1, 0LL, a3, a4, a5) >= 0 )
      return a5;
  }
  return v5;
}
