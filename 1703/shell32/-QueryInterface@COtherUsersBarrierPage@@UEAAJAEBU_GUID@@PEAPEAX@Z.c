/*
 * XREFs of ?QueryInterface@COtherUsersBarrierPage@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803A70C0
 * Callers:
 *     ?QueryInterface@COtherUsersBarrierPage@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011B220 (-QueryInterface@COtherUsersBarrierPage@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COtherUsersBarrierPage@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011B230 (-QueryInterface@COtherUsersBarrierPage@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COtherUsersBarrierPage@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011B240 (-QueryInterface@COtherUsersBarrierPage@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COtherUsersBarrierPage@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011B250 (-QueryInterface@COtherUsersBarrierPage@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall COtherUsersBarrierPage::QueryInterface(COtherUsersBarrierPage *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_18052D630, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
