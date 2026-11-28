/*
 * XREFs of ?NotifySplashScreenDismissed@CSplashScreenEvents@@UEAAJXZ @ 0x180445E00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_abe6c563be9f7426e2946c57f8c07dd4___ @ 0x1804455E0 (Windows--Internal--ComTaskPool--QueueTask__lambda_abe6c563be9f7426e2946c57f8c07dd4___.c)
 *     ??$SmuggleObjectReference@UISplashScreen@Activation@ApplicationModel@Windows@@VCSplashScreenEvents@@@@YA?AV?$CSmuggledObject@VCSplashScreenEvents@@@@PEAVCSplashScreenEvents@@PEAUISplashScreen@Activation@ApplicationModel@Windows@@@Z @ 0x1804456A0 (--$SmuggleObjectReference@UISplashScreen@Activation@ApplicationModel@Windows@@VCSplashScreenEven.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSplashScreenEvents::NotifySplashScreenDismissed(CSplashScreenEvents *this)
{
  unsigned int v1; // ebx
  Windows::Internal::TaskApartment v2; // ecx
  CSplashScreenEvents::NotifySplashScreenDismissed::__l5::<lambda_abe6c563be9f7426e2946c57f8c07dd4> v4; // [rsp+28h] [rbp-30h] BYREF
  CSmuggledObject<CSplashScreenEvents> spThis; // [rsp+38h] [rbp-20h] BYREF

  v1 = 0;
  if ( !BYTE1(this->CSTARequiringThreadRefTaker::__vftable) )
  {
    BYTE1(this->CSTARequiringThreadRefTaker::__vftable) = 1;
    SmuggleObjectReference<Windows::ApplicationModel::Activation::ISplashScreen,CSplashScreenEvents>(
      (Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&spThis,
      (CSplashScreenEvents *)((char *)this - 16),
      (CSplashScreenEvents *)((char *)this - 16));
    v4.spThis._marshal._spMarshal.ptr_ = spThis._marshal._spMarshal.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v4);
    v4.spThis._wpObject = spThis._wpObject;
    v1 = Windows::Internal::ComTaskPool::QueueTask__lambda_abe6c563be9f7426e2946c57f8c07dd4___(v2, &v4);
    Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&v4);
    Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&spThis);
  }
  return v1;
}
