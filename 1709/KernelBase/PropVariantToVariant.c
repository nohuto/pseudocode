/*
 * XREFs of PropVariantToVariant @ 0x18007E5E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall PropVariantToVariant(const PROPVARIANT *pPropVar, VARIANT *pVar)
{
  *(_OWORD *)&pVar->vt = 0uLL;
  pVar->pRecInfo = 0LL;
  return -2147024882;
}
