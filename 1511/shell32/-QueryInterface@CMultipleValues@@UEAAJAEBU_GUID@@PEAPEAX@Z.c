/*
 * XREFs of ?QueryInterface@CMultipleValues@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18021D9D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMultipleValues::QueryInterface(CMultipleValues *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805ECEA0, a2, a3);
}
