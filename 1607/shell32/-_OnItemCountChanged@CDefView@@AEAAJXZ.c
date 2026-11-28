/*
 * XREFs of ?_OnItemCountChanged@CDefView@@AEAAJXZ @ 0x1800B2D74
 * Callers:
 *     ?_OnItemCountDone@CDefView@@AEAAXXZ @ 0x1800B7028 (-_OnItemCountDone@CDefView@@AEAAXXZ.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800B7160 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_FireTrackEvent@CDefView@@AEAAXHH@Z @ 0x1800B2E08 (-_FireTrackEvent@CDefView@@AEAAXHH@Z.c)
 *     ?_ApplySniffedFolderType@CDefView@@AEAAXXZ @ 0x1800B8198 (-_ApplySniffedFolderType@CDefView@@AEAAXXZ.c)
 *     ?InvalidateTryHarder@CListViewHost@@UEAAJXZ @ 0x1800BCD50 (-InvalidateTryHarder@CListViewHost@@UEAAJXZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18014CE04 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_OnItemCountChanged(CDefView *this)
{
  CListViewHost *v2; // rcx
  void (*v3)(void); // rax

  *(PROPERTYKEY *)((char *)this + 1168) = PKEY_Null;
  SafeRelease<IUpdatableItemSet>((char *)this + 1208);
  if ( !*((_DWORD *)this + 226) )
    CDefView::_ApplySniffedFolderType(this);
  v2 = (CListViewHost *)*((_QWORD *)this + 152);
  if ( v2 && *((_DWORD *)this + 343) )
  {
    v3 = *(void (**)(void))(*(_QWORD *)v2 + 328LL);
    if ( (char *)v3 == (char *)CListViewHost::InvalidateTryHarder )
      CListViewHost::InvalidateTryHarder(v2);
    else
      v3();
  }
  CDefView::_FireTrackEvent(this, 0, 0);
  return 0LL;
}
