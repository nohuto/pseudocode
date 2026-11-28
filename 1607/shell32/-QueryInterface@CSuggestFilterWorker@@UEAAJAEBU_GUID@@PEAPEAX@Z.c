/*
 * XREFs of ?QueryInterface@CSuggestFilterWorker@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180367B90
 * Callers:
 *     ?QueryInterface@CSuggestFilterWorker@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B7850 (-QueryInterface@CSuggestFilterWorker@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSuggestFilterWorker::QueryInterface(CSuggestFilterWorker *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805B0B50, a2, a3);
}
