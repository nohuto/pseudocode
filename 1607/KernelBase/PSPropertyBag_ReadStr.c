/*
 * XREFs of PSPropertyBag_ReadStr @ 0x1800CF9C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall PSPropertyBag_ReadStr(IPropertyBag *propBag, LPCWSTR propName, LPWSTR value, int characterCount)
{
  if ( characterCount > 0 )
    *value = 0;
  return -2147024769;
}
