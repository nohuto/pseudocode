/*
 * XREFs of ??1CRegistryVerbsContextMenu@@EEAA@XZ @ 0x18004BC84
 * Callers:
 *     ?Release@CRegistryVerbsContextMenu@@UEAAKXZ @ 0x18004BFA0 (-Release@CRegistryVerbsContextMenu@@UEAAKXZ.c)
 *     ??_GCRegistryVerbsContextMenu@@EEAAPEAXI@Z @ 0x180191ECC (--_GCRegistryVerbsContextMenu@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?_Cleanup@CRegistryVerbsContextMenu@@AEAAXXZ @ 0x18004BAE8 (-_Cleanup@CRegistryVerbsContextMenu@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     DSA_DestroyCallback @ 0x180065B40 (DSA_DestroyCallback.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CRegistryVerbsContextMenu::~CRegistryVerbsContextMenu(CRegistryVerbsContextMenu *this)
{
  struct _DSA *v2; // rcx
  __int64 v3; // rcx

  *(_QWORD *)this = &CRegistryVerbsContextMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 1) = &CRegistryVerbsContextMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 2) = &CRegistryVerbsContextMenu::`vftable'{for `IShellPropSheetExt'};
  *((_QWORD *)this + 3) = &CRegistryVerbsContextMenu::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 4) = &CRegistryVerbsContextMenu::`vftable'{for `ICreatingProcess'};
  *((_QWORD *)this + 5) = &CRegistryVerbsContextMenu::`vftable'{for `ICreatingProcessError'};
  *((_QWORD *)this + 6) = &CRegistryVerbsContextMenu::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 7) = &CRegistryVerbsContextMenu::`vftable'{for `IObjectWithAssociationElement'};
  *((_QWORD *)this + 8) = &CRegistryVerbsContextMenu::`vftable'{for `CObjectWithSite'};
  CRegistryVerbsContextMenu::_Cleanup(this);
  v2 = (struct _DSA *)*((_QWORD *)this + 15);
  if ( v2 )
  {
    g_pfn_DSA_DestroyCallback(v2, CRegistryVerbArray::_ReleaseItem, 0LL);
    *((_QWORD *)this + 15) = 0LL;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((char *)this + 128);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((char *)this + 104);
  *((_QWORD *)this + 8) = &CObjectWithSite::`vftable';
  v3 = *((_QWORD *)this + 9);
  *((_QWORD *)this + 9) = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
}
