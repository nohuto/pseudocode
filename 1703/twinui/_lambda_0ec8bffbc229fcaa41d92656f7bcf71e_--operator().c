/*
 * XREFs of _lambda_0ec8bffbc229fcaa41d92656f7bcf71e_::operator() @ 0x18020BC10
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0ec8bffbc229fcaa41d92656f7bcf71e___::Run @ 0x180214110 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_0ec8bffbc229fcaa41d92656f7bcf71e___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetHomeRegion@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x18020EF30 (-GetHomeRegion@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 *     ?GetUILanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x18020F8E0 (-GetUILanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180215B70 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?DownloadSettingsStrings@CSettingsManager@@QEAAJPEBG0@Z @ 0x18022B898 (-DownloadSettingsStrings@CSettingsManager@@QEAAJPEBG0@Z.c)
 */

void __fastcall lambda_0ec8bffbc229fcaa41d92656f7bcf71e_::operator()(CConnectedSearchShellService **a1)
{
  CConnectedSearchShellService *v2; // rcx
  CConnectedSearchShellService *v3; // rcx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszHomeRegion; // [rsp+20h] [rbp-30h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszUILanguage; // [rsp+38h] [rbp-18h] BYREF

  if ( CConnectedSearchShellService::_EnsureSettingsInitialized(*a1) >= 0 )
  {
    memset(&spszUILanguage, 0, sizeof(spszUILanguage));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszUILanguage);
    v2 = (CConnectedSearchShellService *)&(*a1)->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IConnectedSearchContextManager,Microsoft::WRL::Details::InterfaceList<IConnectedSearchAuthManager,Microsoft::WRL::Details::InterfaceList<IConnectedSearchSettingsManager,Microsoft::WRL::Details::InterfaceList<IConnectedSearchTemplateDownloader,Microsoft::WRL::Details::InterfaceList<IConnectedSearchImageDownloader,Microsoft::WRL::Details::InterfaceList<IConnectedSearchZeroInputCache,Microsoft::WRL::Details::Nil> > > > > >,1,0>;
    spszUILanguage._cchStringData = -1LL;
    spszUILanguage._cchStringDataCapacity = -1LL;
    if ( CConnectedSearchShellService::GetUILanguage(v2, &spszUILanguage._pszStringData) >= 0 )
    {
      memset(&spszHomeRegion, 0, sizeof(spszHomeRegion));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszHomeRegion);
      v3 = (CConnectedSearchShellService *)&(*a1)->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IConnectedSearchContextManager,Microsoft::WRL::Details::InterfaceList<IConnectedSearchAuthManager,Microsoft::WRL::Details::InterfaceList<IConnectedSearchSettingsManager,Microsoft::WRL::Details::InterfaceList<IConnectedSearchTemplateDownloader,Microsoft::WRL::Details::InterfaceList<IConnectedSearchImageDownloader,Microsoft::WRL::Details::InterfaceList<IConnectedSearchZeroInputCache,Microsoft::WRL::Details::Nil> > > > > >,1,0>;
      spszHomeRegion._cchStringData = -1LL;
      spszHomeRegion._cchStringDataCapacity = -1LL;
      if ( CConnectedSearchShellService::GetHomeRegion(v3, &spszHomeRegion._pszStringData) >= 0 )
        CSettingsManager::DownloadSettingsStrings(
          (*a1)->_spSettingsManager.ptr_,
          spszUILanguage._pszStringData,
          spszHomeRegion._pszStringData);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszHomeRegion);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszUILanguage);
  }
}
