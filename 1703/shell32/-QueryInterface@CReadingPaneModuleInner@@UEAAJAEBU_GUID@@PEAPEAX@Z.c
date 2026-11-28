/*
 * XREFs of ?QueryInterface@CReadingPaneModuleInner@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18000CD50
 * Callers:
 *     ?QueryInterface@CReadingPaneModuleInner@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011ADD0 (-QueryInterface@CReadingPaneModuleInner@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CReadingPaneModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011ADE0 (-QueryInterface@CReadingPaneModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CReadingPaneModuleInner@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011ADF0 (-QueryInterface@CReadingPaneModuleInner@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CReadingPaneModuleInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011AE00 (-QueryInterface@CReadingPaneModuleInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CReadingPaneModuleInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011AE10 (-QueryInterface@CReadingPaneModuleInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CReadingPaneModuleInner@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011AE20 (-QueryInterface@CReadingPaneModuleInner@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CReadingPaneModuleInner::QueryInterface(CReadingPaneModuleInner *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1804E89D0, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
