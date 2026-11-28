/*
 * XREFs of ?QueryInterface@CDuiRefThread@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803DFA40
 * Callers:
 *     ?QueryInterface@CDuiRefThread@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180136B90 (-QueryInterface@CDuiRefThread@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDuiRefThread::QueryInterface(CDuiRefThread *this, const _GUID *riid, void **ppvObj)
{
  HRESULT result; // eax

  result = QISearch(this, `CDuiRefThread::QueryInterface'::`2'::qit, riid, ppvObj);
  if ( result == -2147467262 )
    return QISearch(this, `CRefThread::QueryInterface'::`2'::qit, riid, ppvObj);
  return result;
}
