/*
 * XREFs of PciNativeIdeInterface_InterruptControl @ 0x1C00191D0
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0003E20 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0003EB0 (PciReadDeviceConfig.c)
 */

__int64 __fastcall PciNativeIdeInterface_InterruptControl(__int64 a1, char a2)
{
  __int16 v5; // [rsp+38h] [rbp+10h] BYREF

  _InterlockedOr64((volatile signed __int64 *)(a1 + 1440), 0x80uLL);
  PciReadDeviceConfig(a1, &v5, 4u, 2u);
  if ( a2 )
  {
    v5 |= 1u;
    *(_WORD *)(a1 + 58) |= 1u;
  }
  else
  {
    v5 &= ~1u;
    *(_WORD *)(a1 + 58) &= ~1u;
  }
  return PciWriteDeviceConfig(a1, (__int64)&v5, 4u, 2);
}
