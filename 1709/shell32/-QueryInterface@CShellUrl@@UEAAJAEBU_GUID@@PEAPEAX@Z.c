/*
 * XREFs of ?QueryInterface@CShellUrl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802D33C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellUrl::QueryInterface(CShellUrl *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180500490, a2, a3);
}
