/*
 * XREFs of ?_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ @ 0x180141BA4
 * Callers:
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180140020 (-_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?Destroy@CExplorerBrowser@@UEAAJXZ @ 0x1801410E0 (-Destroy@CExplorerBrowser@@UEAAJXZ.c)
 *     ?QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1801416F0 (-QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CPerfTrackProvider@@QEAA@PEAUIBrowserTrackEventsCallback@@@Z @ 0x180139D2C (--0CPerfTrackProvider@@QEAA@PEAUIBrowserTrackEventsCallback@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CExplorerBrowser::_EnsureTrackEvents(IUnknown **this)
{
  CPerfTrackProvider *v3; // rax
  HWND v4; // rcx
  bool v5; // zf
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  if ( !this[151] )
  {
    IUnknown_QueryService(
      this[15],
      &IID_IBrowserTrackEventsCallback,
      &GUID_3934e4c2_8143_4e4c_a1dc_718f8563f337,
      &ppvOut);
    v3 = (CPerfTrackProvider *)DirectUI::HAllocAndZero((DirectUI *)0x78);
    if ( v3 )
      v3 = CPerfTrackProvider::CPerfTrackProvider(v3, (struct IBrowserTrackEventsCallback *)ppvOut);
    this[151] = (IUnknown *)v3;
    if ( v3 )
    {
      v4 = (HWND)this[56];
      if ( v4 )
      {
        v5 = *((_DWORD *)v3 + 23) == 0;
        *((_DWORD *)v3 + 28) = 1025;
        *((_QWORD *)v3 + 13) = v4;
        if ( !v5 )
        {
          *((_DWORD *)v3 + 23) = 0;
          PostMessageW(v4, 0x401u, 0LL, 0LL);
        }
      }
    }
    SafeRelease<IViewSettings>((__int64 *)&ppvOut);
  }
  return this[151] == 0LL ? 0x8007000E : 0;
}
