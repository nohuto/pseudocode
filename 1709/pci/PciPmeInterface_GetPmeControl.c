/*
 * XREFs of PciPmeInterface_GetPmeControl @ 0x1C0009A00
 * Callers:
 *     <none>
 * Callees:
 *     PciDeviceSupportsNativeExpressPme @ 0x1C0009A24 (PciDeviceSupportsNativeExpressPme.c)
 */

bool __fastcall PciPmeInterface_GetPmeControl(__int64 a1, __int64 a2)
{
  bool result; // al
  bool *v3; // r8

  result = (unsigned __int8)PciDeviceSupportsNativeExpressPme(*(_QWORD *)(a1 + 64), a2, a2) == 0;
  *v3 = result;
  return result;
}
