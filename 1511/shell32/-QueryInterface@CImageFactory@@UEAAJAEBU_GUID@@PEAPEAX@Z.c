/*
 * XREFs of ?QueryInterface@CImageFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800272B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CImageFactory::QueryInterface(CImageFactory *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806018D0, a2, a3);
}
