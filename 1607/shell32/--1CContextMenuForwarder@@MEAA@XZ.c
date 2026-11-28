/*
 * XREFs of ??1CContextMenuForwarder@@MEAA@XZ @ 0x1803DEEE8
 * Callers:
 *     ??_GCContextMenuWithoutVerbs@@UEAAPEAXI@Z @ 0x1803DF100 (--_GCContextMenuWithoutVerbs@@UEAAPEAXI@Z.c)
 *     ??_GCResultsMenuWrap@@EEAAPEAXI@Z @ 0x1803DF250 (--_GCResultsMenuWrap@@EEAAPEAXI@Z.c)
 *     ??_ECDecryptWrapperMenu@@EEAAPEAXI@Z @ 0x180439710 (--_ECDecryptWrapperMenu@@EEAAPEAXI@Z.c)
 *     ??1CContextMenuRenameVerb@@MEAA@XZ @ 0x1804F4250 (--1CContextMenuRenameVerb@@MEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CContextMenuForwarder::~CContextMenuForwarder(CContextMenuForwarder *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx

  *(_QWORD *)this = &CContextMenuForwarder::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &CDecryptWrapperMenu::`vftable'{for `IObjectWithSite'};
  *((_QWORD *)this + 2) = &CContextMenuForwarder::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 3) = &CDecryptWrapperMenu::`vftable'{for `IObjectWithSelection'};
  *((_QWORD *)this + 4) = &CDecryptWrapperMenu::`vftable'{for `IDefaultFolderMenuInitialize'};
  *((_QWORD *)this + 5) = &CContextMenuForwarder::`vftable'{for `IContextMenuForProgInvoke'};
  *((_QWORD *)this + 6) = &CDecryptWrapperMenu::`vftable'{for `IServiceProvider'};
  v2 = *((_QWORD *)this + 8);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = *((_QWORD *)this + 9);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  v4 = *((_QWORD *)this + 10);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  v5 = *((_QWORD *)this + 11);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  v6 = *((_QWORD *)this + 12);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  v7 = *((_QWORD *)this + 13);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  v8 = *((_QWORD *)this + 14);
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  v9 = *((_QWORD *)this + 15);
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 16LL))(*((_QWORD *)this + 7));
}
