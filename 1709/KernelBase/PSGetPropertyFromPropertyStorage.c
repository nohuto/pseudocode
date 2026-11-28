/*
 * XREFs of PSGetPropertyFromPropertyStorage @ 0x1800EBE00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall PSGetPropertyFromPropertyStorage(
        PCUSERIALIZEDPROPSTORAGE psps,
        DWORD cb,
        const PROPERTYKEY *const rpkey,
        PROPVARIANT *ppropvar)
{
  *(_OWORD *)&ppropvar->vt = 0uLL;
  ppropvar->bstrblobVal.pData = 0LL;
  return -2147024769;
}
