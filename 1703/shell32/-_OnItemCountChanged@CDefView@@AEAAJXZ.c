/*
 * XREFs of ?_OnItemCountChanged@CDefView@@AEAAJXZ @ 0x1800409A8
 * Callers:
 *     ?_OnItemCountDone@CDefView@@AEAAXXZ @ 0x18003C850 (-_OnItemCountDone@CDefView@@AEAAXXZ.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18003C928 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18002CFA0 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?_ApplySniffedFolderType@CDefView@@AEAAXXZ @ 0x18003D848 (-_ApplySniffedFolderType@CDefView@@AEAAXXZ.c)
 *     ?_FireTrackEvent@CDefView@@AEAAXHH@Z @ 0x180040A38 (-_FireTrackEvent@CDefView@@AEAAXHH@Z.c)
 *     ?InvalidateTryHarder@CListViewHost@@UEAAJXZ @ 0x1800C8FE0 (-InvalidateTryHarder@CListViewHost@@UEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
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
