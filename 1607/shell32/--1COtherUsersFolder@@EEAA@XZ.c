/*
 * XREFs of ??1COtherUsersFolder@@EEAA@XZ @ 0x18009DE48
 * Callers:
 *     ?Release@COtherUsersFolder@@UEAAKXZ @ 0x18009E0E0 (-Release@COtherUsersFolder@@UEAAKXZ.c)
 *     ??_GCOtherUsersFolder@@EEAAPEAXI@Z @ 0x1802586D0 (--_GCOtherUsersFolder@@EEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall COtherUsersFolder::~COtherUsersFolder(COtherUsersFolder *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx

  *(_QWORD *)this = &COtherUsersFolder::`vftable'{for `CItemIDFactory<ITEM_ID,427229478>'};
  *((_QWORD *)this + 2) = &COtherUsersFolder::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)this + 3) = &COtherUsersFolder::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 4) = &COtherUsersFolder::`vftable'{for `IThumbnailHandlerFactory'};
  *((_QWORD *)this + 5) = &COtherUsersFolder::`vftable'{for `IExplorerPaneVisibility'};
  *((_QWORD *)this + 6) = &COtherUsersFolder::`vftable'{for `ISearchBoxSettings'};
  *((_QWORD *)this + 7) = &COtherUsersFolder::`vftable'{for `IFolderWithSearchRoot'};
  *((_QWORD *)this + 8) = &COtherUsersFolder::`vftable'{for `IFolderType'};
  *((_QWORD *)this + 9) = &COtherUsersFolder::`vftable'{for `IFrameLayoutDefinitionFactory'};
  *((_QWORD *)this + 10) = &COtherUsersFolder::`vftable'{for `INameSpaceTreeControlFolderCapabilities'};
  *((_QWORD *)this + 11) = &COtherUsersFolder::`vftable'{for `CFolderWithCapabilitiesBase'};
  *((_QWORD *)this + 14) = &COtherUsersFolder::`vftable'{for `CObjectWithSite'};
  CoTaskMemFree(*((LPVOID *)this + 17));
  *((_QWORD *)this + 14) = &CObjectWithSite::`vftable';
  v2 = *((_QWORD *)this + 15);
  *((_QWORD *)this + 15) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  *((_QWORD *)this + 11) = &CFolderWithCapabilitiesBase::`vftable';
  v3 = *((_QWORD *)this + 13);
  *((_QWORD *)this + 13) = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  v4 = *((_QWORD *)this + 1);
  *(_QWORD *)this = &CItemIDFactory<ITEM_ID,427229478>::`vftable';
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
}
