/*
 * XREFs of PSPropertyBag_ReadPropertyKey @ 0x1800E1FB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall PSPropertyBag_ReadPropertyKey(IPropertyBag *propBag, LPCWSTR propName, PROPERTYKEY *value)
{
  *(_QWORD *)&value->fmtid.Data1 = 0LL;
  *(_QWORD *)value->fmtid.Data4 = 0LL;
  value->pid = 0;
  return -2147024769;
}
