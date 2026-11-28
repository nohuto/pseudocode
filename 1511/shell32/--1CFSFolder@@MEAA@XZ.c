/*
 * XREFs of ??1CFSFolder@@MEAA@XZ @ 0x1800969FC
 * Callers:
 *     ??1CBriefcase@@EEAA@XZ @ 0x1802F7960 (--1CBriefcase@@EEAA@XZ.c)
 *     ??_ECFSFolder@@MEAAPEAXI@Z @ 0x18041E4C0 (--_ECFSFolder@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ @ 0x1800132DC (-InternalRelease@-$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_ResetForInitialize@CFSFolder@@IEAAJXZ @ 0x180097128 (-_ResetForInitialize@CFSFolder@@IEAAJXZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800A8ED8 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??1CCscPropHelper@@QEAA@XZ @ 0x1800DDDD8 (--1CCscPropHelper@@QEAA@XZ.c)
 *     ??_I@YAXPEAX_KHP6AX0@Z@Z @ 0x1800E0528 (--_I@YAXPEAX_KHP6AX0@Z@Z.c)
 *     ??1CItemCacheCtx@CFSFolder@@QEAA@XZ @ 0x18021FF54 (--1CItemCacheCtx@CFSFolder@@QEAA@XZ.c)
 *     ??$QueueTask@V_lambda_cbeb55812a8a7a03babbac77bf6fd394_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEBV_lambda_cbeb55812a8a7a03babbac77bf6fd394_@@@Z @ 0x18041D9CC (--$QueueTask@V_lambda_cbeb55812a8a7a03babbac77bf6fd394_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 */

void __fastcall CFSFolder::~CFSFolder(CFSFolder *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 *v4; // rdi
  HKEY v5; // rcx
  __int64 v6; // rax
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  char v8; // [rsp+28h] [rbp-20h]
  __int64 v9; // [rsp+30h] [rbp-18h] BYREF
  char v10; // [rsp+38h] [rbp-10h]

  *(_QWORD *)this = &CFSFolder::`vftable'{for `CAggregatedUnknown'};
  *((_QWORD *)this + 4) = &CFSFolder::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 6) = &CFSFolder::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 7) = &CFSFolder::`vftable'{for `IShellIcon'};
  *((_QWORD *)this + 8) = &CFSFolder::`vftable'{for `IShellIconOverlay'};
  *((_QWORD *)this + 9) = &CFSFolder::`vftable'{for `IPersistFolder3'};
  *((_QWORD *)this + 10) = &CFSFolder::`vftable'{for `IStorage'};
  *((_QWORD *)this + 11) = &CFSFolder::`vftable'{for `ILocalizableItemParent'};
  *((_QWORD *)this + 12) = &CFSFolder::`vftable'{for `IItemNameLimits'};
  *((_QWORD *)this + 13) = &CFSFolder::`vftable'{for `IContextMenuCB'};
  *((_QWORD *)this + 14) = &CFSFolder::`vftable'{for `ISetFolderEnumRestriction'};
  *((_QWORD *)this + 15) = &CFSFolder::`vftable'{for `ISetWrapperFolder'};
  *((_QWORD *)this + 16) = &CFSFolder::`vftable'{for `IOleCommandTarget'};
  *((_QWORD *)this + 17) = &CFSFolder::`vftable'{for `IPersistPropertyBag'};
  *((_QWORD *)this + 18) = &CFSFolder::`vftable'{for `IParentAndItem'};
  *((_QWORD *)this + 19) = &CFSFolder::`vftable'{for `IDelegateFolder'};
  *((_QWORD *)this + 20) = &CFSFolder::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 21) = &CFSFolder::`vftable'{for `IObjectWithBackReferences'};
  *((_QWORD *)this + 22) = &CFSFolder::`vftable'{for `IRemoteComputer'};
  *((_QWORD *)this + 23) = &CFSFolder::`vftable'{for `IThumbnailHandlerFactory'};
  *((_QWORD *)this + 24) = &CFSFolder::`vftable'{for `IContextMenuFactory'};
  *((_QWORD *)this + 25) = &CFSFolder::`vftable'{for `IFolderType'};
  *((_QWORD *)this + 26) = &CFSFolder::`vftable'{for `IExplorerPaneVisibility'};
  *((_QWORD *)this + 27) = &CFSFolder::`vftable'{for `IFolderWithViewPreferences'};
  *((_QWORD *)this + 28) = &CFSFolder::`vftable'{for `IFolderSetNameOf'};
  *((_QWORD *)this + 29) = &CFSFolder::`vftable'{for `IBackReferencedObject'};
  *((_QWORD *)this + 30) = &CFSFolder::`vftable'{for `IShellFolderPropertyInformation'};
  *((_QWORD *)this + 31) = &CFSFolder::`vftable'{for `IShellFolderItemFactory'};
  *((_QWORD *)this + 32) = &CFSFolder::`vftable'{for `IAliasedNamespace'};
  *((_QWORD *)this + 33) = &CFSFolder::`vftable'{for `IFolderWithSearchRoot'};
  *((_QWORD *)this + 34) = &CFSFolder::`vftable'{for `INameSpaceTreeControlFolderCapabilities'};
  *((_QWORD *)this + 35) = &CFSFolder::`vftable'{for `IFolderWithElevationAttributes'};
  *((_QWORD *)this + 36) = &CFSFolder::`vftable'{for `IFolderWithJunctions'};
  *((_QWORD *)this + 37) = &CFSFolder::`vftable'{for `IPropertyInfoProvider'};
  *((_QWORD *)this + 38) = &CFSFolder::`vftable'{for `IColumnPreference'};
  *((_QWORD *)this + 39) = &CFSFolder::`vftable'{for `IFSFolderPriv'};
  *((_QWORD *)this + 40) = &CFSFolder::`vftable'{for `IObjectWithRegistryKey'};
  CFSFolder::_ResetForInitialize(this);
  CoTaskMemFree(*((LPVOID *)this + 55));
  SysFreeString(*((BSTR *)this + 56));
  SysFreeString(*((BSTR *)this + 66));
  v4 = (__int64 *)((char *)this + 912);
  if ( *((_QWORD *)this + 114) )
  {
    v6 = 0LL;
    if ( &v9 != v4 )
    {
      v6 = *v4;
      *v4 = 0LL;
    }
    v9 = 0LL;
    v7 = v6;
    v8 = 0;
    v10 = 1;
    ((void (__fastcall *)(__int64 *, __int64, __int64, __int64 *))Windows::Internal::ComTaskPool::QueueTask<_lambda_cbeb55812a8a7a03babbac77bf6fd394_>)(
      &v9,
      v2,
      v3,
      &v7);
    Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease(&v7);
    Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease(&v9);
  }
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 77);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 81);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 82);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 113);
  v5 = (HKEY)*((_QWORD *)this + 115);
  if ( v5 )
    RegCloseKey(v5);
  Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease((__int64 *)this + 114);
  `vector destructor iterator'(
    (char *)this + 712,
    0x18uLL,
    8,
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>);
  CCscPropHelper::~CCscPropHelper((CFSFolder *)((char *)this + 664));
  CFSFolder::CItemCacheCtx::~CItemCacheCtx((CFSFolder *)((char *)this + 328));
  *((_QWORD *)this + 4) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 40);
  *(_QWORD *)this = &CAggregatedUnknown::`vftable';
}
