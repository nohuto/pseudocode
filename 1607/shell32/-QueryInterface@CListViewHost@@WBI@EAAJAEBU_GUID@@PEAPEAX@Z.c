/*
 * XREFs of ?QueryInterface@CListViewHost@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BD8F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CListViewHost::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CListViewHost::QueryInterface((CListViewHost *)(a1 - 24), a2, a3);
}
