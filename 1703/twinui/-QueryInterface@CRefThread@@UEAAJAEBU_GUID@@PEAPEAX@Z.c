/*
 * XREFs of ?QueryInterface@CRefThread@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803DFAA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRefThread::QueryInterface(CRefThread *this, const _GUID *riid, void **ppvObj)
{
  return QISearch(this, `CRefThread::QueryInterface'::`2'::qit, riid, ppvObj);
}
