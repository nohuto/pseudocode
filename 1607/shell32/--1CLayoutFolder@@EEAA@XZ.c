/*
 * XREFs of ??1CLayoutFolder@@EEAA@XZ @ 0x18033C800
 * Callers:
 *     ??_GCLayoutFolder@@EEAAPEAXI@Z @ 0x18033C9F0 (--_GCLayoutFolder@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180108AB0 (DPA_Destroy.c)
 *     ??1?$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@MEAA@XZ @ 0x18033C774 (--1-$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@MEAA@XZ.c)
 */

void __fastcall CLayoutFolder::~CLayoutFolder(CLayoutFolder *this)
{
  struct _DPA *v2; // rcx
  struct _DPA *v3; // rcx

  *(_QWORD *)this = &CLayoutFolder::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CLayoutFolder::`vftable'{for `CItemIDFactory<NSITEM,3203132928>'};
  *((_QWORD *)this + 4) = &CLayoutFolder::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)this + 5) = &CLayoutFolder::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 6) = &CLayoutFolder::`vftable'{for `IPersistPropertyBag'};
  *((_QWORD *)this + 7) = &CLayoutFolder::`vftable'{for `IRootAndRelativeParsingFolder'};
  *((_QWORD *)this + 8) = &CLayoutFolder::`vftable'{for `IExplorerPaneVisibility'};
  *((_QWORD *)this + 9) = &CLayoutFolder::`vftable'{for `ISearchBoxSettings'};
  *((_QWORD *)this + 10) = &CLayoutFolder::`vftable'{for `IPageInputParams'};
  CoTaskMemFree(*((LPVOID *)this + 13));
  CoTaskMemFree(*((LPVOID *)this + 357));
  SafeRelease<IViewSettings>((__int64 *)this + 80);
  SafeRelease<IShellItemArray>((__int64 *)this + 90);
  SafeRelease<IViewSettings>((__int64 *)this + 358);
  v2 = (struct _DPA *)*((_QWORD *)this + 12);
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, DPA_DeleteCB<CRecycleBinData>, 0LL);
    *((_QWORD *)this + 12) = 0LL;
  }
  CoTaskMemFree(*((LPVOID *)this + 352));
  CoTaskMemFree(*((LPVOID *)this + 353));
  CoTaskMemFree(*((LPVOID *)this + 81));
  CoTaskMemFree(*((LPVOID *)this + 82));
  CoTaskMemFree(*((LPVOID *)this + 83));
  CoTaskMemFree(*((LPVOID *)this + 84));
  v3 = (struct _DPA *)*((_QWORD *)this + 12);
  if ( v3 )
  {
    g_pfn_DPA_DestroyCallback(v3, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    *((_QWORD *)this + 12) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 12) = 0LL;
  }
  CItemIDFactory<NSITEM,3203132928>::~CItemIDFactory<NSITEM,3203132928>((_QWORD *)this + 2);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((CPropertyValue **)this + 1);
}
