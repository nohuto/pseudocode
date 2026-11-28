/*
 * XREFs of ?_CacheAppLayout@CBackstackManager@@AEAAJPEAUIAppLayout@@@Z @ 0x1801E6598
 * Callers:
 *     ?_EnsureVisibleAppTimestampsForMonitor@CBackstackManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x1801E66D8 (-_EnsureVisibleAppTimestampsForMonitor@CBackstackManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z @ 0x180024B20 (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V?$CDefaultHashPolicy@PEAUIImmersiveApplication@@@@V?$CDefaultKeyCompare@PEAUIImmersiveApplication@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAUIImmersiveApplication@@AEBUCachedAppLocation@CBackstackManager@@PEAU34@@Z @ 0x1801E63A8 (-_AddUpdateItem@-$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManag.c)
 */

__int64 __fastcall CBackstackManager::_CacheAppLayout(CBackstackManager *this, IAppLayout *pLayout)
{
  int v4; // ebx
  int v5; // edx
  Microsoft::WRL::ComPtr<IAppLayoutItemEnum> spEnum; // [rsp+30h] [rbp-69h] BYREF
  tagRECT rcLayout; // [rsp+38h] [rbp-61h]
  tagRECT rcWorkArea; // [rsp+48h] [rbp-51h]
  CBackstackManager::CachedAppLocation appLocation; // [rsp+58h] [rbp-41h] BYREF
  APP_LAYOUT_ENUM_ITEM aleItem; // [rsp+80h] [rbp-19h] BYREF
  LAYOUT_ENVIRONMENT_DETAILS layoutEnv; // [rsp+C0h] [rbp+27h] BYREF

  pLayout->GetLayoutEnv(pLayout, &layoutEnv);
  spEnum.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEnum);
  v4 = pLayout->GetItemEnum(pLayout, (IAppLayoutItemEnum **)&spEnum);
  if ( v4 >= 0 )
  {
    while ( spEnum.ptr_->GetNextItem(spEnum.ptr_, ALIT_APP, &aleItem) >= 0 )
    {
      memset(&appLocation, 0, sizeof(appLocation));
      Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=(&appLocation.spImmApp, aleItem.pImmApp);
      rcLayout = aleItem.rcLayout;
      rcWorkArea = layoutEnv.rcWorkArea;
      appLocation.rcApp = (Geometry::CRect)aleItem.rcLayout;
      appLocation.rcWorkArea = (Geometry::CRect)layoutEnv.rcWorkArea;
      CSimpleHashTable<IImmersiveApplication *,CBackstackManager::CachedAppLocation,CDefaultHashPolicy<IImmersiveApplication *>,CDefaultKeyCompare<IImmersiveApplication *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        &this->_cachedAppLocations,
        v5,
        &aleItem.pImmApp,
        &appLocation);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appLocation);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEnum);
  return (unsigned int)v4;
}
