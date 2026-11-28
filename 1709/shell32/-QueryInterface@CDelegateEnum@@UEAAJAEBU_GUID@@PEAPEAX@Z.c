/*
 * XREFs of ?QueryInterface@CDelegateEnum@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180400950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDelegateEnum::QueryInterface(CDelegateEnum *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CDelegateEnum::QueryInterface'::`2'::qit, a2, a3);
}
