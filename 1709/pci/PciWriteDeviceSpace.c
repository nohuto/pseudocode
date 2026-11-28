/*
 * XREFs of PciWriteDeviceSpace @ 0x1C0013B84
 * Callers:
 *     PciVirtualization_SetFunctionData @ 0x1C001C8B0 (PciVirtualization_SetFunctionData.c)
 *     PciDevice_WriteConfig @ 0x1C004F7D0 (PciDevice_WriteConfig.c)
 * Callees:
 *     PciExternalWriteDeviceConfig @ 0x1C0008E7C (PciExternalWriteDeviceConfig.c)
 *     PciVerifierRetrieveFailureData @ 0x1C0009BFC (PciVerifierRetrieveFailureData.c)
 */

__int64 __fastcall PciWriteDeviceSpace(
        __int64 a1,
        unsigned __int16 a2,
        int a3,
        char *a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int *a7)
{
  __int64 result; // rax
  unsigned int v11; // ebx
  _DWORD *FailureData; // rax
  int v13; // r8d
  unsigned int v14; // r10d

  if ( a5 + a6 < a5 )
    return 3221225621LL;
  v11 = 0;
  if ( a3 )
  {
    if ( a3 == 1382638416 )
    {
      *a7 = 0;
      return 3221225488LL;
    }
    FailureData = PciVerifierRetrieveFailureData(4);
    if ( !FailureData )
      return 3221225626LL;
    VfFailDeviceNode(
      *(_QWORD *)(a1 + 64),
      246LL,
      v14,
      (unsigned int)FailureData[1],
      FailureData + 2,
      *((_QWORD *)FailureData + 2),
      "%DevObj%Ulong",
      *(_QWORD *)(a1 + 64),
      v13);
  }
  result = PciExternalWriteDeviceConfig(a1, a2, a4, a5, a6);
  if ( (int)result >= 0 )
    v11 = a6;
  *a7 = v11;
  return result;
}
