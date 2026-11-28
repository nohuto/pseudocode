/*
 * XREFs of ?_OnItemCountDone@CDefView@@AEAAXXZ @ 0x18003C850
 * Callers:
 *     ?OnInitialEnumerationDone@CDefView@@UEAAJXZ @ 0x18003C8D0 (-OnInitialEnumerationDone@CDefView@@UEAAJXZ.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18003C928 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x18003D5FC (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 *     ?_OnItemCountChanged@CDefView@@AEAAJXZ @ 0x1800409A8 (-_OnItemCountChanged@CDefView@@AEAAJXZ.c)
 *     ?_FireTrackEvent@CDefView@@AEAAXHH@Z @ 0x180040A38 (-_FireTrackEvent@CDefView@@AEAAXHH@Z.c)
 */

void __fastcall CDefView::_OnItemCountDone(CDefView *this)
{
  if ( *((_DWORD *)this + 313) )
  {
    *((_DWORD *)this + 313) = 0;
    if ( *((_DWORD *)this + 316) )
      CDefView::_OnCollectionCreated(this);
    CDefView::_OnItemCountChanged(this);
    CDefView::_FireTrackEvent(this, 1, 1);
    CDefView::_SelectDelaySelectedItems(this, 0);
  }
}
