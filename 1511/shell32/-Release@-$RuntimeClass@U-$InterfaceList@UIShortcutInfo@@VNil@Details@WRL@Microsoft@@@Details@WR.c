/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIShortcutInfo@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A6230
 * Callers:
 *     ??$MakeAndInitialize@VCShortcutInfo@@UIShortcutInfo@@AEAPEBXAEAPEBVCCacheShortcut@@@Details@WRL@Microsoft@@YAJPEAPEAUIShortcutInfo@@AEAPEBXAEAPEBVCCacheShortcut@@@Z @ 0x1800A3144 (--$MakeAndInitialize@VCShortcutInfo@@UIShortcutInfo@@AEAPEBXAEAPEBVCCacheShortcut@@@Details@WRL@.c)
 *     ?InternalRelease@?$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A3200 (-InternalRelease@-$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCShortcutInfo@@UIShortcutInfo@@PEBXAEAPEBVCCacheShortcut@@@Details@WRL@Microsoft@@YAJPEAPEAUIShortcutInfo@@$$QEAPEBXAEAPEBVCCacheShortcut@@@Z @ 0x1800A60A0 (--$MakeAndInitialize@VCShortcutInfo@@UIShortcutInfo@@PEBXAEAPEBVCCacheShortcut@@@Details@WRL@Mic.c)
 *     ?GetItem@CAppResolver@@UEAAJW4START_MENU_APP_ITEMS_FLAGS@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1800F79D0 (-GetItem@CAppResolver@@UEAAJW4START_MENU_APP_ITEMS_FLAGS@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$MakeAndInitialize@VCShortcutInfo@@UIShortcutInfo@@AEAPEBXAEAPEAVCCacheShortcut@@@Details@WRL@Microsoft@@YAJPEAPEAUIShortcutInfo@@AEAPEBXAEAPEAVCCacheShortcut@@@Z @ 0x18015919C (--$MakeAndInitialize@VCShortcutInfo@@UIShortcutInfo@@AEAPEBXAEAPEAVCCacheShortcut@@@Details@WRL@.c)
 *     ?CreateTilesForNewApps@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@@Z @ 0x18015CEF8 (-CreateTilesForNewApps@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUI.c)
 * Callees:
 *     ??_E?$SimpleClassFactory@VCSyncRootManager@@$0A@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1800A63D0 (--_E-$SimpleClassFactory@VCSyncRootManager@@$0A@@WRL@Microsoft@@UEAAPEAXI@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?DecrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x1800F8460 (-DecrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShortcutInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  __int64 (__fastcall *v2)(LPVOID); // rsi
  void (__fastcall *v3)(struct Microsoft::WRL::Details::ModuleBase *); // rsi

  v1 = _InterlockedDecrement(a1 + 3);
  if ( !v1 )
  {
    if ( a1 )
    {
      v2 = *(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)a1 + 192LL);
      if ( v2 == Microsoft::WRL::SimpleClassFactory<CSyncRootManager,0>::`vector deleting destructor' )
        Microsoft::WRL::SimpleClassFactory<CSyncRootManager,0>::`vector deleting destructor'((LPVOID)a1);
      else
        ((void (__fastcall *)(volatile signed __int32 *, __int64))v2)(a1, 1LL);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
    {
      v3 = *(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                               + 16LL);
      if ( (char *)v3 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount )
        Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
      else
        v3(Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
  return v1;
}
