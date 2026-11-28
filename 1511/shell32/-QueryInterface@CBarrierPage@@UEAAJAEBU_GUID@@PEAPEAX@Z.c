/*
 * XREFs of ?QueryInterface@CBarrierPage@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180417E00
 * Callers:
 *     ?QueryInterface@CBarrierPage@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180180060 (-QueryInterface@CBarrierPage@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBarrierPage@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180180070 (-QueryInterface@CBarrierPage@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBarrierPage@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180180080 (-QueryInterface@CBarrierPage@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBarrierPage@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180180090 (-QueryInterface@CBarrierPage@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBarrierPage@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801800A0 (-QueryInterface@CBarrierPage@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CBarrierPage::QueryInterface(CBarrierPage *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &`CBarrierPage::QueryInterface'::`2'::qit, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
