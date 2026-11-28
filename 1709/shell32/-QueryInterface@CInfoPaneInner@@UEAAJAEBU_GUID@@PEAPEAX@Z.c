/*
 * XREFs of ?QueryInterface@CInfoPaneInner@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180002BF0
 * Callers:
 *     ?QueryInterface@CPreviewTitleAreaInner@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011B5D0 (-QueryInterface@CPreviewTitleAreaInner@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPreviewTitleAreaInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011B650 (-QueryInterface@CPreviewTitleAreaInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPreviewTitleAreaInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011B7C0 (-QueryInterface@CPreviewTitleAreaInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPreviewTitleAreaInner@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011B7D0 (-QueryInterface@CPreviewTitleAreaInner@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CInfoPaneInner::QueryInterface(CInfoPaneInner *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1804E08F8, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
