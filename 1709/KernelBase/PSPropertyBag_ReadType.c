/*
 * XREFs of PSPropertyBag_ReadType @ 0x1800EBD30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall PSPropertyBag_ReadType(IPropertyBag *propBag, LPCWSTR propName, VARIANT *var, VARTYPE type)
{
  *(_OWORD *)&var->vt = 0uLL;
  var->pRecInfo = 0LL;
  return -2147024769;
}
