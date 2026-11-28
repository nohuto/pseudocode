/*
 * XREFs of ?QueryInterface@CMultipleValues@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18025A160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMultipleValues::QueryInterface(CMultipleValues *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &pqit, a2, a3);
}
