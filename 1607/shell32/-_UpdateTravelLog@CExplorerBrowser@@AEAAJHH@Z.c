/*
 * XREFs of ?_UpdateTravelLog@CExplorerBrowser@@AEAAJHH@Z @ 0x18013FB74
 * Callers:
 *     ?_TryBrowseToSameView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1801402B0 (-_TryBrowseToSameView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x180140528 (-_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCo.c)
 *     ?_BrowseInViewFromTL@CExplorerBrowser@@AEAAJKPEAUIStream@@PEAUIBindCtx@@@Z @ 0x1802E7DC0 (-_BrowseInViewFromTL@CExplorerBrowser@@AEAAJKPEAUIStream@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?GetTravelLog@CExplorerBrowser@@UEAAJPEAPEAUITravelLog@@@Z @ 0x18013FCA0 (-GetTravelLog@CExplorerBrowser@@UEAAJPEAPEAUITravelLog@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?MarkCurrentTravelEntryAutoNavigated@@YAXPEAUIUnknown@@@Z @ 0x1804F2754 (-MarkCurrentTravelEntryAutoNavigated@@YAXPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CExplorerBrowser::_UpdateTravelLog(IUnknown *this, unsigned int a2, int a3)
{
  unsigned __int64 v3; // rsi
  int TravelLog; // edi
  struct ITravelLog *v9; // [rsp+20h] [rbp-28h] BYREF

  v3 = (unsigned __int64)&this[17];
  TravelLog = CExplorerBrowser::GetTravelLog((CExplorerBrowser *)&this[17], &v9);
  if ( TravelLog >= 0 )
  {
    ((void (__fastcall *)(struct ITravelLog *, unsigned __int64, _QWORD))v9->lpVtbl->UpdateEntry)(
      v9,
      v3 & -(__int64)(this != 0LL),
      a2);
    if ( a3 )
    {
      ((void (__fastcall *)(struct ITravelLog *, _QWORD, _QWORD))v9->lpVtbl->AddEntry)(
        v9,
        v3 & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
        a2);
      if ( LODWORD(this[82].lpVtbl) )
      {
        MarkCurrentTravelEntryAutoNavigated(this + 2);
        LODWORD(this[82].lpVtbl) = 0;
      }
    }
    ((void (__fastcall *)(struct ITravelLog *))v9->lpVtbl->Release)(v9);
  }
  return (unsigned int)TravelLog;
}
