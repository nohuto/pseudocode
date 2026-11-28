/*
 * XREFs of ?_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ @ 0x1800DED60
 * Callers:
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800DD0B8 (-_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?Destroy@CExplorerBrowser@@UEAAJXZ @ 0x1800DE170 (-Destroy@CExplorerBrowser@@UEAAJXZ.c)
 *     ?QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800DE780 (-QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??0CPerfTrackProvider@@QEAA@PEAUIBrowserTrackEventsCallback@@@Z @ 0x1800F5824 (--0CPerfTrackProvider@@QEAA@PEAUIBrowserTrackEventsCallback@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CExplorerBrowser::_EnsureTrackEvents(IUnknown **this)
{
  HANDLE ProcessHeap; // rax
  CPerfTrackProvider *v4; // rax
  HWND v5; // rcx
  bool v6; // zf
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  if ( !this[151] )
  {
    IUnknown_QueryService(
      this[15],
      &IID_IBrowserTrackEventsCallback,
      &GUID_3934e4c2_8143_4e4c_a1dc_718f8563f337,
      &ppvOut);
    ProcessHeap = GetProcessHeap();
    v4 = (CPerfTrackProvider *)HeapAlloc(ProcessHeap, 8u, 0x78uLL);
    if ( v4 )
      v4 = CPerfTrackProvider::CPerfTrackProvider(v4, (struct IBrowserTrackEventsCallback *)ppvOut);
    this[151] = (IUnknown *)v4;
    if ( v4 )
    {
      v5 = (HWND)this[56];
      if ( v5 )
      {
        v6 = *((_DWORD *)v4 + 23) == 0;
        *((_DWORD *)v4 + 28) = 1025;
        *((_QWORD *)v4 + 13) = v5;
        if ( !v6 )
        {
          *((_DWORD *)v4 + 23) = 0;
          PostMessageW(v5, 0x401u, 0LL, 0LL);
        }
      }
    }
    SafeRelease<IUpdatableItemSet>((__int64 *)&ppvOut);
  }
  return this[151] == 0LL ? 0x8007000E : 0;
}
