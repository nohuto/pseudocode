/*
 * XREFs of ?QueryInterface@CInfoBarHostModuleInner@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009CFF0
 * Callers:
 *     ?QueryInterface@CInfoBarHostModuleInner@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B2670 (-QueryInterface@CInfoBarHostModuleInner@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CInfoBarHostModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B2680 (-QueryInterface@CInfoBarHostModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CInfoBarHostModuleInner@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B2690 (-QueryInterface@CInfoBarHostModuleInner@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CInfoBarHostModuleInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B26A0 (-QueryInterface@CInfoBarHostModuleInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CInfoBarHostModuleInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B26B0 (-QueryInterface@CInfoBarHostModuleInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CInfoBarHostModuleInner::QueryInterface(CInfoBarHostModuleInner *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_18059F220, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
