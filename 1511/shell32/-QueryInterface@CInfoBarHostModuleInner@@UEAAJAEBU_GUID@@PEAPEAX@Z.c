/*
 * XREFs of ?QueryInterface@CInfoBarHostModuleInner@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009D800
 * Callers:
 *     ?QueryService@CInfoBarHostModuleInner@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18009D8E0 (-QueryService@CInfoBarHostModuleInner@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryInterface@CInfoBarHostModuleInner@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175500 (-QueryInterface@CInfoBarHostModuleInner@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CInfoBarHostModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175510 (-QueryInterface@CInfoBarHostModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CInfoBarHostModuleInner@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175520 (-QueryInterface@CInfoBarHostModuleInner@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CInfoBarHostModuleInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175530 (-QueryInterface@CInfoBarHostModuleInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CInfoBarHostModuleInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175540 (-QueryInterface@CInfoBarHostModuleInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CInfoBarHostModuleInner::QueryInterface(CInfoBarHostModuleInner *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1805FEC10, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
