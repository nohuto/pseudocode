/*
 * XREFs of PSPropertyBag_ReadRECTL @ 0x1800CF270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall PSPropertyBag_ReadRECTL(IPropertyBag *propBag, LPCWSTR propName, RECTL *value)
{
  *(_QWORD *)&value->right = 0LL;
  *(_QWORD *)&value->left = 0LL;
  return -2147024769;
}
