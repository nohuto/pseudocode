/*
 * XREFs of ?DestroyViewWindow@CSharePointView@@UEAAJXZ @ 0x1804502F0
 * Callers:
 *     ??1CSharePointView@@EEAA@XZ @ 0x1804500C8 (--1CSharePointView@@EEAA@XZ.c)
 *     ?CreateViewWindow@CSharePointView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@PEAUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1804501F0 (-CreateViewWindow@CSharePointView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@P.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?DestroyCallback@?$CDPA@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAXP6AHPEAU_ITEMIDLIST_ABSOLUTE@@PEAX@Z1@Z @ 0x1803A904C (-DestroyCallback@-$CDPA@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUT.c)
 *     ?_DestroyWebControl@CSharePointView@@AEAAXXZ @ 0x180451284 (-_DestroyWebControl@CSharePointView@@AEAAXXZ.c)
 *     ?_SyncDocEvents@CSharePointView@@AEAAXH@Z @ 0x180452A54 (-_SyncDocEvents@CSharePointView@@AEAAXH@Z.c)
 */

__int64 __fastcall CSharePointView::DestroyViewWindow(CSharePointView *this)
{
  IUnknown *v2; // rcx
  __int64 v3; // rcx

  CSharePointView::_SyncDocEvents(this, 0);
  if ( this )
    v2 = (IUnknown *)((char *)this + 8);
  else
    v2 = 0LL;
  ConnectToConnectionPoint(v2, &DIID_DWebBrowserEvents2, 0, *((IUnknown **)this + 234), (DWORD *)this + 465, 0LL);
  CSharePointView::_DestroyWebControl(this);
  v3 = *((_QWORD *)this + 237);
  if ( v3 && *((_DWORD *)this + 23) )
    IUnknown_ProfferService(v3, &IID_IFolderView, 0LL, (char *)this + 92);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 237);
  if ( *((_QWORD *)this + 238) )
    CDPA<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::DestroyCallback((struct _DPA **)this + 238);
  CoTaskMemFree(*((LPVOID *)this + 236));
  *((_QWORD *)this + 236) = 0LL;
  return 0LL;
}
