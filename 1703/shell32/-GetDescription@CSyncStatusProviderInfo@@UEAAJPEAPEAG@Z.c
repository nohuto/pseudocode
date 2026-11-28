/*
 * XREFs of ?GetDescription@CSyncStatusProviderInfo@@UEAAJPEAPEAG@Z @ 0x1804C3A20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSyncStatusProviderInfo::GetDescription(const WCHAR *this, unsigned __int16 **a2)
{
  return SHStrDupW(this + 292, a2);
}
