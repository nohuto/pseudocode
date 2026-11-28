/*
 * XREFs of ?QueryInterface@CExplorerCommandOverCommandStoreVerbList@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180309D60
 * Callers:
 *     ?QueryInterface@CExplorerCommandOverCommandStoreVerbList@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180179E10 (-QueryInterface@CExplorerCommandOverCommandStoreVerbList@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerCommandOverCommandStoreVerbList@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180179E20 (-QueryInterface@CExplorerCommandOverCommandStoreVerbList@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExplorerCommandOverCommandStoreVerbList::QueryInterface(
        CExplorerCommandOverCommandStoreVerbList *this,
        IID *riid,
        void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &`CExplorerCommandOverCommandStoreVerbList::QueryInterface'::`2'::qit, riid, ppv);
  if ( result == -2147467262 )
    return QISearch(this, &`CNewItemSubCommand::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
