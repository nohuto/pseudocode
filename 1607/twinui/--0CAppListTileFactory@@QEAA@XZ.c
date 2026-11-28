/*
 * XREFs of ??0CAppListTileFactory@@QEAA@XZ @ 0x1803F4D74
 * Callers:
 *     ??$MakeAndInitialize@VCAppListTileFactory@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803F4BF0 (--$MakeAndInitialize@VCAppListTileFactory@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown.c)
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18002D37C (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     IsComCtl32Present @ 0x1801D4F90 (IsComCtl32Present.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIItemTileFactory@@UIExtensionListTileFactory@@UISimpleTileFactory@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x1803F4D1C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIItemTileFactory@@UIExtensionListTile.c)
 */

CAppListTileFactory *__fastcall CAppListTileFactory::CAppListTileFactory(CAppListTileFactory *this)
{
  char v2; // al

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IItemTileFactory,IExtensionListTileFactory,ISimpleTileFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IItemTileFactory,IExtensionListTileFactory,ISimpleTileFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)this);
  v2 = IsComCtl32Present();
  *((_DWORD *)this + 8) = -2147024875;
  *((_DWORD *)this + 9) = 65538;
  *((_DWORD *)this + 10) = v2 == 0 ? 2 : 0;
  *((_DWORD *)this + 8) = CDUIResourceManager::InitThread((__int64)&g_DUIresmgrTileUIFactory, 0x10002u);
  *(_QWORD *)this = &CAppListTileFactory::`vftable';
  *((_QWORD *)this + 1) = &CAppListTileFactory::`vftable'{for `IExtensionListTileFactory'};
  *((_QWORD *)this + 2) = &CAppListTileFactory::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISimpleTileFactory,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 6) = 0LL;
  *((_DWORD *)this + 14) = 0;
  RegisterPVLBehaviorFactory();
  return this;
}
