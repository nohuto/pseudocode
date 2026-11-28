/*
 * XREFs of ??1CAppResolver@@AEAA@XZ @ 0x180259C58
 * Callers:
 *     ?ECFCreateInstance@@YAJPEAUIClassFactory@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800ED840 (-ECFCreateInstance@@YAJPEAUIClassFactory@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CStartMenuCacheAndAppResolver_CreateInstance @ 0x1800EE330 (CStartMenuCacheAndAppResolver_CreateInstance.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1801202EC (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAppResolver::~CAppResolver(CAppResolver *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CAppResolver::`vftable'{for `IStartMenuItemsCache'};
  *((_QWORD *)this + 1) = &CAppResolver::`vftable'{for `IApplicationResolver2'};
  *((_QWORD *)this + 2) = &CAppResolver::`vftable'{for `IDesktopTileActivator'};
  *((_QWORD *)this + 3) = &CAppResolver::`vftable'{for `IStartMenuAppItems2'};
  *((_QWORD *)this + 4) = &CAppResolver::`vftable'{for `IAppResolverSQM'};
  *((_QWORD *)this + 5) = &CAppResolver::`vftable'{for `IAppResolverPinToStart'};
  *((_QWORD *)this + 6) = &CAppResolver::`vftable'{for `ILauncherAppList'};
  *((_QWORD *)this + 7) = &CAppResolver::`vftable'{for `IWin32TileDataLayerTranslatorProvider'};
  *((_QWORD *)this + 8) = &CAppResolver::`vftable'{for `IStartMenuRankManager'};
  *((_QWORD *)this + 9) = &CAppResolver::`vftable'{for `IAppResolverCacheAccessor'};
  SafeRelease<IUnknown>((CPropertyValue **)this + 13);
  SafeRelease<IViewSettings>((__int64 *)this + 11);
  v2 = *((_QWORD *)this + 12);
  if ( v2 )
  {
    *((_QWORD *)this + 12) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
}
