/*
 * XREFs of ?QueryInterface@CSecurityEditor@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18025FF80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSecurityEditor::QueryInterface(CSecurityEditor *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1804FFC70, a2, a3);
}
