/*
 * XREFs of PciNativeIdeInterface_InterruptControl @ 0x1C0015860
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0004B10 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0004BA0 (PciReadDeviceConfig.c)
 */

__int64 __fastcall PciNativeIdeInterface_InterruptControl(__int64 a1, char a2)
{
  __int16 v5; // [rsp+38h] [rbp+10h] BYREF

  _InterlockedOr64((volatile signed __int64 *)(a1 + 1432), 0x80uLL);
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
