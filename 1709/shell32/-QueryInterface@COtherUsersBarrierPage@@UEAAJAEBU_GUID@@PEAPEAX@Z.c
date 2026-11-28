/*
 * XREFs of ?QueryInterface@COtherUsersBarrierPage@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803A9120
 * Callers:
 *     ?QueryInterface@COtherUsersBarrierPage@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011BAF0 (-QueryInterface@COtherUsersBarrierPage@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COtherUsersBarrierPage@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011BB00 (-QueryInterface@COtherUsersBarrierPage@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COtherUsersBarrierPage@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011BB10 (-QueryInterface@COtherUsersBarrierPage@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COtherUsersBarrierPage@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011BB20 (-QueryInterface@COtherUsersBarrierPage@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall COtherUsersBarrierPage::QueryInterface(COtherUsersBarrierPage *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_18052CB10, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
