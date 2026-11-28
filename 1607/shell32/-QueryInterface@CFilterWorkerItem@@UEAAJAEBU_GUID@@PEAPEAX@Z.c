/*
 * XREFs of ?QueryInterface@CFilterWorkerItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180367B70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFilterWorkerItem::QueryInterface(CFilterWorkerItem *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805B0B80, a2, a3);
}
