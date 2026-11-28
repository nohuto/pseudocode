/*
 * XREFs of ?QueryInterface@CSearchPageText@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803A53A0
 * Callers:
 *     ?QueryInterface@CSearchPageText@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180116940 (-QueryInterface@CSearchPageText@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelNavModuleInner@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180116950 (-QueryInterface@CControlPanelNavModuleInner@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelNavModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011B1C0 (-QueryInterface@CControlPanelNavModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CSearchPageText::QueryInterface(CSearchPageText *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_18052D5A0, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
