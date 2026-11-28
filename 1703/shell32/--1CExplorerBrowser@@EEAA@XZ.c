/*
 * XREFs of ??1CExplorerBrowser@@EEAA@XZ @ 0x1800DF000
 * Callers:
 *     ??_ECExplorerBrowser@@EEAAPEAXI@Z @ 0x1800DF2E0 (--_ECExplorerBrowser@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??1CConnectionPoint@@QEAA@XZ @ 0x180023D04 (--1CConnectionPoint@@QEAA@XZ.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800243BC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     DPA_DestroyCallback @ 0x180056320 (DPA_DestroyCallback.c)
 *     ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z @ 0x18008E4CC (--$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z.c)
 *     DPA_Destroy @ 0x180095690 (DPA_Destroy.c)
 *     ??1CProfferService@@IEAA@XZ @ 0x180096B58 (--1CProfferService@@IEAA@XZ.c)
 *     ?Destroy@CExplorerBrowser@@UEAAJXZ @ 0x1800DE170 (-Destroy@CExplorerBrowser@@UEAAJXZ.c)
 *     ?Release@CPerfTrackProvider@@UEAAKXZ @ 0x1800F57E0 (-Release@CPerfTrackProvider@@UEAAKXZ.c)
 *     ?_UnRegisterFSNotify@CFSNotifyHelper@@IEAAXXZ @ 0x1800FCE50 (-_UnRegisterFSNotify@CFSNotifyHelper@@IEAAXXZ.c)
 */

void __fastcall CExplorerBrowser::~CExplorerBrowser(CExplorerBrowser *this)
{
  CExplorerBrowser *v2; // rcx
  bool v3; // zf
  CPerfTrackProvider *v4; // rcx
  struct _DPA *v5; // rcx

  *(_QWORD *)this = &CExplorerBrowser::`vftable'{for `CFSNotifyHelper'};
  *((_QWORD *)this + 2) = &CExplorerBrowser::`vftable'{for `IShellBrowser'};
  *((_QWORD *)this + 3) = &CExplorerBrowser::`vftable'{for `IShellItemBrowser'};
  v2 = (CExplorerBrowser *)((char *)this + 32);
  v3 = *((_DWORD *)this + 162) == 0;
  *(_QWORD *)v2 = &CExplorerBrowser::`vftable'{for `IExplorerBrowser'};
  *((_QWORD *)this + 5) = &CExplorerBrowser::`vftable'{for `ICommDlgBrowser3'};
  *((_QWORD *)this + 6) = &CExplorerBrowser::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 7) = &CExplorerBrowser::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 8) = &CExplorerBrowser::`vftable'{for `CProfferService'};
  *((_QWORD *)this + 14) = &CExplorerBrowser::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 16) = &CExplorerBrowser::`vftable'{for `IOleInPlaceUIWindow'};
  *((_QWORD *)this + 17) = &CExplorerBrowser::`vftable'{for `CBaseBrowserService'};
  *((_QWORD *)this + 18) = &CExplorerBrowser::`vftable'{for `IConnectionPointContainer'};
  *((_QWORD *)this + 19) = &CExplorerBrowser::`vftable'{for `IPersistHistory2'};
  *((_QWORD *)this + 20) = &CExplorerBrowser::`vftable'{for `IInputObject2'};
  *((_QWORD *)this + 21) = &CExplorerBrowser::`vftable'{for `ITravelLogClient'};
  *((_QWORD *)this + 22) = &CExplorerBrowser::`vftable'{for `ITravelLogClientWrapper'};
  *((_QWORD *)this + 23) = &CExplorerBrowser::`vftable'{for `IFolderFilterSite'};
  *((_QWORD *)this + 24) = &CExplorerBrowser::`vftable'{for `IUrlHistoryNotify'};
  *((_QWORD *)this + 25) = &CExplorerBrowser::`vftable'{for `IViewFrameHost'};
  *((_QWORD *)this + 26) = &CExplorerBrowser::`vftable'{for `IFolderViewHost'};
  *((_QWORD *)this + 27) = &CExplorerBrowser::`vftable'{for `IAccessibleObject'};
  *((_QWORD *)this + 28) = &CExplorerBrowser::`vftable'{for `INamespaceWalkCB2'};
  *((_QWORD *)this + 29) = &CExplorerBrowser::`vftable'{for `IExplorerPaneVisibility'};
  *((_QWORD *)this + 30) = &CExplorerBrowser::`vftable'{for `IFolderViewOptions'};
  *((_QWORD *)this + 31) = &CExplorerBrowser::`vftable'{for `CImpWndProc'};
  if ( !v3 && !*((_DWORD *)this + 123) )
    CExplorerBrowser::Destroy(v2);
  CoTaskMemFree(*((LPVOID *)this + 59));
  LocalFree(*((HLOCAL *)this + 60));
  CoTaskMemFree(*((LPVOID *)this + 79));
  *((_QWORD *)this + 70) = 0LL;
  *(GUID *)((char *)this + 568) = DIID_DWebBrowserEvents2;
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 150);
  SafeRelease<IPropertyBag>((CCallbackPropertyBag **)this + 84);
  v4 = (CPerfTrackProvider *)*((_QWORD *)this + 151);
  *((_QWORD *)this + 151) = 0LL;
  if ( v4 )
    CPerfTrackProvider::Release(v4);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 83);
  CConnectionPoint::~CConnectionPoint((CExplorerBrowser *)((char *)this + 536));
  v5 = (struct _DPA *)*((_QWORD *)this + 58);
  if ( v5 )
  {
    g_pfn_DPA_DestroyCallback(v5, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    *((_QWORD *)this + 58) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 58) = 0LL;
  }
  *((_QWORD *)this + 14) = &CObjectWithSite::`vftable';
  SafeRelease<IShellItemArray>((__int64 *)this + 15);
  CProfferService::~CProfferService((CExplorerBrowser *)((char *)this + 64));
  v3 = *((_DWORD *)this + 2) == 0;
  *(_QWORD *)this = &CFSNotifyHelper::`vftable';
  if ( !v3 )
    CFSNotifyHelper::_UnRegisterFSNotify(this);
}
