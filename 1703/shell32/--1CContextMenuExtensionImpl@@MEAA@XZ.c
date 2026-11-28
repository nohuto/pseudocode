/*
 * XREFs of ??1CContextMenuExtensionImpl@@MEAA@XZ @ 0x1801FC004
 * Callers:
 *     ??1CEncryptionContextMenu@@MEAA@XZ @ 0x180110890 (--1CEncryptionContextMenu@@MEAA@XZ.c)
 *     ??_ECRecentDocsContextMenu@@UEAAPEAXI@Z @ 0x18033F124 (--_ECRecentDocsContextMenu@@UEAAPEAXI@Z.c)
 *     ??1CLibraryFolderContextMenu@@MEAA@XZ @ 0x18045675C (--1CLibraryFolderContextMenu@@MEAA@XZ.c)
 *     ??1COpenSearchContextMenu@@MEAA@XZ @ 0x180459C74 (--1COpenSearchContextMenu@@MEAA@XZ.c)
 *     ??1CLibraryPropSheetItemContextMenu@@MEAA@XZ @ 0x18045CD18 (--1CLibraryPropSheetItemContextMenu@@MEAA@XZ.c)
 *     ??1CLocationContextMenu@@MEAA@XZ @ 0x180466760 (--1CLocationContextMenu@@MEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

void __fastcall CContextMenuExtensionImpl::~CContextMenuExtensionImpl(CContextMenuExtensionImpl *this)
{
  *(_QWORD *)this = &CContextMenuExtensionImpl::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &CContextMenuExtensionImpl::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CRecentDocsContextMenu::`vftable'{for `CObjectWithSite'};
  CoTaskMemFree(*((LPVOID *)this + 6));
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 5);
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IShellItemArray>((__int64 *)this + 3);
}
