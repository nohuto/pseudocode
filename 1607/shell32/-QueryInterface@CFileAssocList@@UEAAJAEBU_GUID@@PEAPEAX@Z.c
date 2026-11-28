/*
 * XREFs of ?QueryInterface@CFileAssocList@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D5D20
 * Callers:
 *     AssocCreateListForFile @ 0x180095B44 (AssocCreateListForFile.c)
 *     ?QueryInterface@CDirectoryAssocList@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B56F0 (-QueryInterface@CDirectoryAssocList@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFileAssocList@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B5700 (-QueryInterface@CFileAssocList@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileAssocList::QueryInterface(CFileAssocList *this, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &`CDirectoryAssocList::QueryInterface'::`2'::qit, riid, ppv);
  if ( result == -2147467262 )
    return QISearch(this, &`CAssocListBase::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
