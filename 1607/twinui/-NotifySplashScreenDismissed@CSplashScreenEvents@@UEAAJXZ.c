/*
 * XREFs of ?NotifySplashScreenDismissed@CSplashScreenEvents@@UEAAJXZ @ 0x18051B360
 * Callers:
 *     <none>
 * Callees:
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800B4AC0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C016C (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$QueueTask@V_lambda_abe6c563be9f7426e2946c57f8c07dd4_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_abe6c563be9f7426e2946c57f8c07dd4_@@@Z @ 0x18051ACAC (--$QueueTask@V_lambda_abe6c563be9f7426e2946c57f8c07dd4_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ??$SmuggleObjectReference@UISplashScreen@Activation@ApplicationModel@Windows@@VCSplashScreenEvents@@@@YA?AV?$CSmuggledObject@VCSplashScreenEvents@@@@PEAVCSplashScreenEvents@@PEAUISplashScreen@Activation@ApplicationModel@Windows@@@Z @ 0x18051AD74 (--$SmuggleObjectReference@UISplashScreen@Activation@ApplicationModel@Windows@@VCSplashScreenEven.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSplashScreenEvents::NotifySplashScreenDismissed(CSplashScreenEvents *this)
{
  unsigned int v1; // ebx
  SizeConversionViewInfo *v3[2]; // [rsp+28h] [rbp-30h] BYREF
  SizeConversionViewInfo *v4[4]; // [rsp+38h] [rbp-20h] BYREF

  v1 = 0;
  if ( !*((_BYTE *)this + 41) )
  {
    *((_BYTE *)this + 41) = 1;
    SmuggleObjectReference<Windows::ApplicationModel::Activation::ISplashScreen,CSplashScreenEvents>(
      (__int64 *)v4,
      (__int64)this - 16,
      (__int64)this - 16);
    AgileGitPtr::AgileGitPtr((AgileGitPtr *)v3, (const struct AgileGitPtr *)v4);
    v3[1] = v4[1];
    v1 = Windows::Internal::ComTaskPool::QueueTask<_lambda_abe6c563be9f7426e2946c57f8c07dd4_>();
    Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(v3);
    Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(v4);
  }
  return v1;
}
