/*
 * XREFs of ??1CPublishedItemsFolder@@EEAA@XZ @ 0x1803B8674
 * Callers:
 *     ??_ECPublishedItemsFolder@@EEAAPEAXI@Z @ 0x1803B87F0 (--_ECPublishedItemsFolder@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800A8ED8 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??1?$CItemIDFactory@UNSITEM@@$0CDOMNBNO@@@MEAA@XZ @ 0x180512C98 (--1-$CItemIDFactory@UNSITEM@@$0CDOMNBNO@@@MEAA@XZ.c)
 */

void __fastcall CPublishedItemsFolder::~CPublishedItemsFolder(CPublishedItemsFolder *this)
{
  *(_QWORD *)this = &CPublishedItemsFolder::`vftable'{for `CAggregatedUnknown'};
  *((_QWORD *)this + 4) = &CPublishedItemsFolder::`vftable'{for `CItemIDFactory<PUBITEMID,427165698>'};
  *((_QWORD *)this + 6) = &CPublishedItemsFolder::`vftable'{for `ICustomDelegateCallback'};
  *((_QWORD *)this + 7) = &CPublishedItemsFolder::`vftable'{for `IUpdateIDList'};
  *((_QWORD *)this + 8) = &CPublishedItemsFolder::`vftable'{for `ITransferProvider'};
  *((_QWORD *)this + 9) = &CPublishedItemsFolder::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)this + 10) = &CPublishedItemsFolder::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 11) = &CPublishedItemsFolder::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 12) = &CPublishedItemsFolder::`vftable'{for `IFolderWithSearchRoot'};
  *((_QWORD *)this + 13) = &CPublishedItemsFolder::`vftable'{for `INameSpaceTreeControlFolderCapabilities'};
  *((_QWORD *)this + 14) = &CPublishedItemsFolder::`vftable'{for `IParentAndItem'};
  *((_QWORD *)this + 15) = &CPublishedItemsFolder::`vftable'{for `IAliasedNamespace'};
  *((_QWORD *)this + 16) = &CPublishedItemsFolder::`vftable'{for `IFolderType'};
  *((_QWORD *)this + 17) = &CPublishedItemsFolder::`vftable'{for `IShellIcon'};
  *((_QWORD *)this + 18) = &CPublishedItemsFolder::`vftable'{for `IThumbnailHandlerFactory'};
  *((_QWORD *)this + 19) = &CPublishedItemsFolder::`vftable'{for `IFrameLayoutDefinitionFactory'};
  *((_QWORD *)this + 20) = &CPublishedItemsFolder::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 22) = &CPublishedItemsFolder::`vftable'{for `IExplorerPaneVisibility'};
  SafeRelease<IUnknown>((CRecycleBinManager **)this + 25);
  CoTaskMemFree(*((LPVOID *)this + 23));
  SafeRelease<IShellItemArray>((__int64 *)this + 24);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 26);
  SafeRelease<IShellItemArray>((__int64 *)this + 29);
  SafeRelease<IShellItemArray>((__int64 *)this + 27);
  CoTaskMemFree(*((LPVOID *)this + 28));
  *((_QWORD *)this + 20) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((CRecycleBinManager **)this + 21);
  CItemIDFactory<NSITEM,602722782>::~CItemIDFactory<NSITEM,602722782>((char *)this + 32);
  *(_QWORD *)this = &CAggregatedUnknown::`vftable';
}
