/*
 * XREFs of PropVariantToVariant @ 0x180080BE0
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
