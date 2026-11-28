/*
 * XREFs of ??1CLayoutFolder@@EEAA@XZ @ 0x180042C1C
 * Callers:
 *     ?Release@CLayoutFolder@@UEAAKXZ @ 0x180042A80 (-Release@CLayoutFolder@@UEAAKXZ.c)
 *     ??_GCLayoutFolder@@EEAAPEAXI@Z @ 0x18021C150 (--_GCLayoutFolder@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@MEAA@XZ @ 0x180012684 (--1-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@MEAA@XZ.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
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
  SafeRelease<IShellItemArray>((char *)this + 640);
  SafeRelease<IShellItemArray>((char *)this + 720);
  SafeRelease<IShellItemArray>((char *)this + 2864);
  v2 = (struct _DPA *)*((_QWORD *)this + 12);
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, DPA_DeleteCB<CLayoutFolderChild>, 0LL);
    *((_QWORD *)this + 12) = 0LL;
  }
  CoTaskMemFree(*((LPVOID *)this + 352));
  CoTaskMemFree(*((LPVOID *)this + 353));
  CoTaskMemFree(*((LPVOID *)this + 81));
  CoTaskMemFree(*((LPVOID *)this + 82));
  CoTaskMemFree(*((LPVOID *)this + 83));
  CoTaskMemFree(*((LPVOID *)this + 84));
  if ( *((_QWORD *)this + 12) )
  {
    if ( !IsProcessShutdownInProgress() )
    {
      v3 = (struct _DPA *)*((_QWORD *)this + 12);
      if ( v3 )
      {
        g_pfn_DPA_DestroyCallback(v3, CQueueItem::AppliesTo, 0LL);
        *((_QWORD *)this + 12) = 0LL;
        DPA_Destroy(0LL);
        *((_QWORD *)this + 12) = 0LL;
      }
    }
  }
  CItemIDFactory<PCSETTINGIDL,2226236028>::~CItemIDFactory<PCSETTINGIDL,2226236028>((_QWORD *)this + 2);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 8);
}
