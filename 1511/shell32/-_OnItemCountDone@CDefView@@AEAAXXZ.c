/*
 * XREFs of ?_OnItemCountDone@CDefView@@AEAAXXZ @ 0x180087344
 * Callers:
 *     ?OnInitialEnumerationDone@CDefView@@UEAAJXZ @ 0x1800873D0 (-OnInitialEnumerationDone@CDefView@@UEAAJXZ.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180087470 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_FireTrackEvent@CDefView@@AEAAXHH@Z @ 0x180082E54 (-_FireTrackEvent@CDefView@@AEAAXHH@Z.c)
 *     ?_OnItemCountChanged@CDefView@@AEAAJXZ @ 0x18008301C (-_OnItemCountChanged@CDefView@@AEAAJXZ.c)
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x180084B00 (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x180088268 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 */

void __fastcall CDefView::_OnItemCountDone(CDefView *this)
{
  if ( *((_DWORD *)this + 313) )
  {
    *((_DWORD *)this + 313) = 0;
    if ( *((_DWORD *)this + 316) )
      CDefView::_OnCollectionCreated(this);
    CDefView::_OnItemCountChanged(this);
    CDefView::_FireTrackEvent((IUnknown **)this, 1, 1);
    CDefView::_SelectDelaySelectedItems(this, 0);
  }
}
