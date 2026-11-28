/*
 * XREFs of ExpressSaveLtrCapability @ 0x1C0018F10
 * Callers:
 *     ExpressSavePortRegisters @ 0x1C0015DDC (ExpressSavePortRegisters.c)
 *     ExpressInitializeLtrValue @ 0x1C004270C (ExpressInitializeLtrValue.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0005050 (PciReadDeviceConfig.c)
 */

__int64 __fastcall ExpressSaveLtrCapability(__int64 a1, _QWORD *a2, char a3)
{
  if ( a3 )
  {
    *(_BYTE *)(a1 + 1558) = 1;
    *(_QWORD *)(a1 + 1560) = *a2;
  }
  else
  {
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), a2, *(unsigned __int16 *)(a1 + 1556), 8u);
  }
  return 0LL;
}
