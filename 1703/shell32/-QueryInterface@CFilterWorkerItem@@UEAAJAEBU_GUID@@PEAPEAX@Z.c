/*
 * XREFs of ?QueryInterface@CFilterWorkerItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802D32D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFilterWorkerItem::QueryInterface(CFilterWorkerItem *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180501150, a2, a3);
}
