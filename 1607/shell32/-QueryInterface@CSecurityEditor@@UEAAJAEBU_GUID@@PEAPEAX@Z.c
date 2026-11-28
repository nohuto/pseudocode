/*
 * XREFs of ?QueryInterface@CSecurityEditor@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18030F340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSecurityEditor::QueryInterface(CSecurityEditor *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805B0490, a2, a3);
}
