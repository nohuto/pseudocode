/*
 * XREFs of PciPmeInterface_GetPmeControl @ 0x1C0007EC0
 * Callers:
 *     <none>
 * Callees:
 *     PciDeviceSupportsNativeExpressPme @ 0x1C0007EE0 (PciDeviceSupportsNativeExpressPme.c)
 */

__int64 __fastcall PciPmeInterface_GetPmeControl(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  bool *v3; // r8

  result = PciDeviceSupportsNativeExpressPme(*(_QWORD *)(a1 + 64), a2, a2);
  *v3 = (_BYTE)result == 0;
  return result;
}
