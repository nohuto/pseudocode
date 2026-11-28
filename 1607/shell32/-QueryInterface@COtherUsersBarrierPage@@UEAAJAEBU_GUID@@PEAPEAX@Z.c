/*
 * XREFs of ?QueryInterface@COtherUsersBarrierPage@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180434490
 * Callers:
 *     ?QueryInterface@COtherUsersBarrierPage@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BD4B0 (-QueryInterface@COtherUsersBarrierPage@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COtherUsersBarrierPage@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BD4C0 (-QueryInterface@COtherUsersBarrierPage@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COtherUsersBarrierPage@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BD4D0 (-QueryInterface@COtherUsersBarrierPage@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COtherUsersBarrierPage@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BD4E0 (-QueryInterface@COtherUsersBarrierPage@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall COtherUsersBarrierPage::QueryInterface(COtherUsersBarrierPage *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1805D9F50, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
