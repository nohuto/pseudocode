/*
 * XREFs of PciDeviceEnableAtomics @ 0x1C0009A8C
 * Callers:
 *     PciDevice_Start @ 0x1C0039C60 (PciDevice_Start.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0003E20 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0003EB0 (PciReadDeviceConfig.c)
 *     PciDeviceQueryAtomics @ 0x1C0009AC0 (PciDeviceQueryAtomics.c)
 */

__int64 __fastcall PciDeviceEnableAtomics(__int64 a1)
{
  __int64 v1; // rbx
  __int64 result; // rax
  char v3; // [rsp+30h] [rbp+8h] BYREF
  __int16 v4; // [rsp+38h] [rbp+10h] BYREF
  char v5; // [rsp+40h] [rbp+18h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  result = PciDeviceQueryAtomics(a1, &v3);
  if ( (int)result >= 0 )
  {
    if ( v3 && (PciReadDeviceConfig(v1, &v5, 4u, 2u), (v5 & 4) != 0) )
    {
      PciReadDeviceConfig(v1, &v4, *(unsigned __int8 *)(v1 + 56) + 40, 2u);
      v4 |= 0x40u;
      PciWriteDeviceConfig(v1, (__int64)&v4, *(unsigned __int8 *)(v1 + 56) + 40, 2);
      return 0LL;
    }
    else
    {
      return 3221225659LL;
    }
  }
  return result;
}
