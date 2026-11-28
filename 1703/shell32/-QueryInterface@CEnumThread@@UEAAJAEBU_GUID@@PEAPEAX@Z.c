/*
 * XREFs of ?QueryInterface@CEnumThread@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803D9A70
 * Callers:
 *     ?QueryInterface@CEnumThread@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011BC00 (-QueryInterface@CEnumThread@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CEnumThread@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011BC10 (-QueryInterface@CEnumThread@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CEnumThread@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011BC20 (-QueryInterface@CEnumThread@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CEnumThread@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011BC30 (-QueryInterface@CEnumThread@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CEnumThread@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011BC40 (-QueryInterface@CEnumThread@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryService@CEnumThread@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1803D9AF0 (-QueryService@CEnumThread@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEnumThread::QueryInterface(CEnumThread *this, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &`CEnumThread::QueryInterface'::`2'::qit, riid, ppv);
  if ( result == -2147467262 )
    return QISearch(this, &`CRunnableTask::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
