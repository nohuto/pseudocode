/*
 * XREFs of PciBusInterface_GetBusData @ 0x1C0001010
 * Callers:
 *     <none>
 * Callees:
 *     PciExternalReadDeviceConfig @ 0x1C00010F0 (PciExternalReadDeviceConfig.c)
 *     PciVerifierRetrieveFailureData @ 0x1C0008360 (PciVerifierRetrieveFailureData.c)
 *     PciReadRomImage @ 0x1C004D1FC (PciReadRomImage.c)
 */

__int64 __fastcall PciBusInterface_GetBusData(__int64 a1, int a2, __int64 a3, unsigned int a4, unsigned int a5)
{
  unsigned int v5; // edi
  unsigned int v6; // esi
  __int64 FailureData; // rax
  int v12; // r10d
  int v13; // [rsp+40h] [rbp-18h]

  v5 = a5;
  v6 = 0;
  if ( a4 + a5 < a4 )
    return v6;
  if ( !a2 )
    goto LABEL_3;
  if ( a2 != 1382638416 )
  {
    FailureData = PciVerifierRetrieveFailureData(4LL);
    if ( !FailureData )
      return v6;
    v13 = v12;
    VfFailDeviceNode(
      *(_QWORD *)(a1 + 64),
      246LL,
      4LL,
      *(unsigned int *)(FailureData + 4),
      FailureData + 8,
      *(_QWORD *)(FailureData + 16),
      "%DevObj%Ulong",
      *(_QWORD *)(a1 + 64),
      v13);
LABEL_3:
    if ( (int)PciExternalReadDeviceConfig(a1, 0LL, a3, a4, v5) >= 0 )
      return v5;
    return v6;
  }
  PciReadRomImage(a1, 1382638416, a3, a4, (__int64)&a5);
  return a5;
}
