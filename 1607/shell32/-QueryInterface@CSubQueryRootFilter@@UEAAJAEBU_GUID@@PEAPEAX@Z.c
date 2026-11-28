/*
 * XREFs of ?QueryInterface@CSubQueryRootFilter@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180291A60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSubQueryRootFilter::QueryInterface(CSubQueryRootFilter *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805AF7C0, a2, a3);
}
