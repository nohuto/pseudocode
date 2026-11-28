/*
 * XREFs of ?GetDisplayNameAlt@CTryHarderItem@@UEAAJPEAPEAG@Z @ 0x18020D100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTryHarderItem::GetDisplayNameAlt(LPCWSTR *this, unsigned __int16 **a2)
{
  return SHStrDupW(this[7], a2);
}
