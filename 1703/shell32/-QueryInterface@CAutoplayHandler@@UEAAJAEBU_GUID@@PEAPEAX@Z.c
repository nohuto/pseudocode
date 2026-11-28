/*
 * XREFs of ?QueryInterface@CAutoplayHandler@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802DF760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAutoplayHandler::QueryInterface(CAutoplayHandler *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180501350, a2, a3);
}
