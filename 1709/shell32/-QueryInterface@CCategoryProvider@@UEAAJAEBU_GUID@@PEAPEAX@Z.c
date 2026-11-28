/*
 * XREFs of ?QueryInterface@CCategoryProvider@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18020A6E0
 * Callers:
 *     ?QueryInterface@CCategoryProvider@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801144C0 (-QueryInterface@CCategoryProvider@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCategoryProvider::QueryInterface(CCategoryProvider *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1804FF700, a2, a3);
}
