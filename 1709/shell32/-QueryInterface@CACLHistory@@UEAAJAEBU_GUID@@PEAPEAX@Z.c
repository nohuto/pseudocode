/*
 * XREFs of ?QueryInterface@CACLHistory@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F77C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CACLHistory::QueryInterface(CACLHistory *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1804F7B30, a2, a3);
}
