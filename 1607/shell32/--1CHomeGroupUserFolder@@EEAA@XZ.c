/*
 * XREFs of ??1CHomeGroupUserFolder@@EEAA@XZ @ 0x1804AB144
 * Callers:
 *     ??_ECHomeGroupUserFolder@@EEAAPEAXI@Z @ 0x1804AB300 (--_ECHomeGroupUserFolder@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18014CE04 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

void __fastcall CHomeGroupUserFolder::~CHomeGroupUserFolder(CHomeGroupUserFolder *this)
{
  *(_QWORD *)this = &CHomeGroupUserFolder::`vftable'{for `CItemIDFactory<ITEM_ID,428278548>'};
  *((_QWORD *)this + 2) = &CHomeGroupUserFolder::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)this + 3) = &CHomeGroupUserFolder::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 4) = &CHomeGroupUserFolder::`vftable'{for `IFolderWithSearchRoot'};
  *((_QWORD *)this + 5) = &CHomeGroupUserFolder::`vftable'{for `IFolderType'};
  *((_QWORD *)this + 6) = &CHomeGroupUserFolder::`vftable'{for `INameSpaceTreeControlFolderCapabilities'};
  *((_QWORD *)this + 7) = &CHomeGroupUserFolder::`vftable'{for `CFolderWithCapabilitiesBase'};
  *((_QWORD *)this + 10) = &CHomeGroupUserFolder::`vftable'{for `IExplorerPaneVisibility'};
  CoTaskMemFree(*((LPVOID *)this + 13));
  CoTaskMemFree(*((LPVOID *)this + 12));
  *((_QWORD *)this + 7) = &CFolderWithCapabilitiesBase::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 9);
  CItemIDFactory<ITEM_ID,428278548>::~CItemIDFactory<ITEM_ID,428278548>(this);
}
