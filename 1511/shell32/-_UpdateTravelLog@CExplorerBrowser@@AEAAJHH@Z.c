/*
 * XREFs of ?_UpdateTravelLog@CExplorerBrowser@@AEAAJHH@Z @ 0x18012C2DC
 * Callers:
 *     ?_TryBrowseToSameView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18012CC8C (-_TryBrowseToSameView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x18012CED8 (-_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCo.c)
 *     ?_BrowseInViewFromTL@CExplorerBrowser@@AEAAJKPEAUIStream@@PEAUIBindCtx@@@Z @ 0x1803C06FC (-_BrowseInViewFromTL@CExplorerBrowser@@AEAAJKPEAUIStream@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetTravelLog@CExplorerBrowser@@UEAAJPEAPEAUITravelLog@@@Z @ 0x18012C4B0 (-GetTravelLog@CExplorerBrowser@@UEAAJPEAPEAUITravelLog@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?MarkCurrentTravelEntryAutoNavigated@@YAXPEAUIUnknown@@@Z @ 0x18050D298 (-MarkCurrentTravelEntryAutoNavigated@@YAXPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CExplorerBrowser::_UpdateTravelLog(IUnknown *this, unsigned int a2, int a3)
{
  unsigned __int64 v3; // r15
  int TravelLog; // r14d
  struct ITravelLog *v9; // [rsp+20h] [rbp-48h] BYREF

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
      ((void (__fastcall *)(struct ITravelLog *, unsigned __int64, _QWORD))v9->lpVtbl->AddEntry)(
        v9,
        v3 & -(__int64)(this != 0LL),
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
