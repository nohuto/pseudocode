/*
 * XREFs of ?QueryInterface@CEnumString@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805A1A70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEnumString::QueryInterface(CEnumString *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`CEnumString::QueryInterface'::`2'::qit, a2, a3);
}
