/*
 * XREFs of ??$SmuggleObjectReference@UISplashScreen@Activation@ApplicationModel@Windows@@VCSplashScreenEvents@@@@YA?AV?$CSmuggledObject@VCSplashScreenEvents@@@@PEAVCSplashScreenEvents@@PEAUISplashScreen@Activation@ApplicationModel@Windows@@@Z @ 0x1804456A0
 * Callers:
 *     ?NotifySplashScreenDismissed@CSplashScreenEvents@@UEAAJXZ @ 0x180445E00 (-NotifySplashScreenDismissed@CSplashScreenEvents@@UEAAJXZ.c)
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008AC14 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *__fastcall SmuggleObjectReference<Windows::ApplicationModel::Activation::ISplashScreen,CSplashScreenEvents>(
        Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *result,
        CSplashScreenEvents *pObject,
        Windows::ApplicationModel::Activation::ISplashScreen *pInterface)
{
  CMarshaledInterface::CMarshalStream *ptr; // rcx
  CSplashScreenEvents *v6; // rax
  MARSHAL_KIND arg3; // [rsp+30h] [rbp+8h] BYREF
  IUnknown *arg2; // [rsp+40h] [rbp+18h] BYREF

  result->ptr_ = 0LL;
  arg3 = MK_STRONG;
  arg2 = pInterface;
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(result);
  ptr = (CMarshaledInterface::CMarshalStream *)result->ptr_;
  if ( result->ptr_ )
  {
    result->ptr_ = 0LL;
    ptr->Release(ptr);
  }
  Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
    (CMarshaledInterface::CMarshalStream **)result,
    &GUID_ca4d975c_d4d6_43f0_97c0_0833c6391c24,
    &arg2,
    &arg3);
  result[1].ptr_ = 0LL;
  v6 = (CSplashScreenEvents *)result[1].ptr_;
  if ( result->ptr_ )
    v6 = pObject;
  result[1].ptr_ = (PenWorkspace::Discover::RecentAppsCache *)v6;
  return result;
}
