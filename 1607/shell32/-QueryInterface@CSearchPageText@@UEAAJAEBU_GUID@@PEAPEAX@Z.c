/*
 * XREFs of ?QueryInterface@CSearchPageText@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180432680
 * Callers:
 *     ?QueryInterface@CSearchPageText@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BD390 (-QueryInterface@CSearchPageText@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSearchPageText@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BD3A0 (-QueryInterface@CSearchPageText@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSearchPageText@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BD3B0 (-QueryInterface@CSearchPageText@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CSearchPageText::QueryInterface(CSearchPageText *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1805D9EC0, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
