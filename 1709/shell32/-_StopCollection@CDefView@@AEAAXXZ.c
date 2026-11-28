/*
 * XREFs of ?_StopCollection@CDefView@@AEAAXXZ @ 0x180051888
 * Callers:
 *     ?_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180052B00 (-_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180055D28 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18018F8F0 (-NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?_CancelTryHarderInvoke@CDefView@@AEAAXXZ @ 0x1800530B0 (-_CancelTryHarderInvoke@CDefView@@AEAAXXZ.c)
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x1800569D4 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 *     ?SignalDone@CEventResult@@QEAAXJ@Z @ 0x18007CD08 (-SignalDone@CEventResult@@QEAAXJ@Z.c)
 */

void __fastcall CDefView::_StopCollection(CDefView *this)
{
  CEventResult *v2; // rcx

  v2 = (CEventResult *)*((_QWORD *)this + 112);
  if ( v2 )
  {
    CEventResult::SignalDone(v2, -2147023673);
    *((_QWORD *)this + 112) = 0LL;
  }
  CDefView::_CancelTryHarderInvoke(this);
  *((_DWORD *)this + 325) = 0;
  if ( *((_DWORD *)this + 316) )
    CDefView::_OnCollectionCreated(this);
  CDefView::_FireCountDoneEnd(this);
}
