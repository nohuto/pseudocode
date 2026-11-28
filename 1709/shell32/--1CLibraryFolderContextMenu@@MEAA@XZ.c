/*
 * XREFs of ??1CLibraryFolderContextMenu@@MEAA@XZ @ 0x18045918C
 * Callers:
 *     ??_GCLibraryFolderContextMenu@@MEAAPEAXI@Z @ 0x1804592B0 (--_GCLibraryFolderContextMenu@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800249FC (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CLibraryFolderContextMenu::~CLibraryFolderContextMenu(CLibraryFolderContextMenu *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CLibraryFolderContextMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &CLibraryFolderContextMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CLibraryFolderContextMenu::`vftable'{for `CObjectWithSite'};
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 9);
  v2 = *((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  CContextMenuExtensionImpl::~CContextMenuExtensionImpl(this);
}
