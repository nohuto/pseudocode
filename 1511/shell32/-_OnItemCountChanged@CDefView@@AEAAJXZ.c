/*
 * XREFs of ?_OnItemCountChanged@CDefView@@AEAAJXZ @ 0x18008301C
 * Callers:
 *     ?_OnItemCountDone@CDefView@@AEAAXXZ @ 0x180087344 (-_OnItemCountDone@CDefView@@AEAAXXZ.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180087470 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18006AFD8 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?_FireTrackEvent@CDefView@@AEAAXHH@Z @ 0x180082E54 (-_FireTrackEvent@CDefView@@AEAAXHH@Z.c)
 *     ?_ApplySniffedFolderType@CDefView@@AEAAXXZ @ 0x1800883C0 (-_ApplySniffedFolderType@CDefView@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?InvalidateTryHarder@CListViewHost@@UEAAJXZ @ 0x1800EB2D0 (-InvalidateTryHarder@CListViewHost@@UEAAJXZ.c)
 */

__int64 __fastcall CDefView::_OnItemCountChanged(CDefView *this)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(CListViewHost *__hidden); // rsi

  *(PROPERTYKEY *)((char *)this + 1168) = PKEY_Null;
  SafeRelease<IShellFolder3>((__int64 *)this + 151);
  if ( !*((_DWORD *)this + 226) )
    CDefView::_ApplySniffedFolderType(this);
  v2 = *((_QWORD *)this + 152);
  if ( v2 && *((_DWORD *)this + 343) )
  {
    v3 = *(__int64 (__fastcall **)(CListViewHost *__hidden))(*(_QWORD *)v2 + 328LL);
    if ( v3 == CListViewHost::InvalidateTryHarder )
      CListViewHost::InvalidateTryHarder(*((CListViewHost **)this + 152));
    else
      v3(*((CListViewHost **)this + 152));
  }
  CDefView::_FireTrackEvent((IUnknown **)this, 0, 0);
  return 0LL;
}
