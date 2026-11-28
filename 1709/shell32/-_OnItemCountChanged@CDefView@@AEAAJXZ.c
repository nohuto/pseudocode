/*
 * XREFs of ?_OnItemCountChanged@CDefView@@AEAAJXZ @ 0x180051E48
 * Callers:
 *     ?_OnItemCountDone@CDefView@@AEAAXXZ @ 0x180055C50 (-_OnItemCountDone@CDefView@@AEAAXXZ.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180055D28 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x1800250B8 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?_FireTrackEvent@CDefView@@AEAAXHH@Z @ 0x180051ED8 (-_FireTrackEvent@CDefView@@AEAAXHH@Z.c)
 *     ?_ApplySniffedFolderType@CDefView@@AEAAXXZ @ 0x180056BF0 (-_ApplySniffedFolderType@CDefView@@AEAAXXZ.c)
 *     ?InvalidateTryHarder@CListViewHost@@UEAAJXZ @ 0x18005B8F0 (-InvalidateTryHarder@CListViewHost@@UEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_OnItemCountChanged(CDefView *this)
{
  CListViewHost *v2; // rcx
  void (*v3)(void); // rax

  *(PROPERTYKEY *)((char *)this + 1168) = PKEY_Null;
  SafeRelease<IShellFolder3>((__int64 *)this + 151);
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
