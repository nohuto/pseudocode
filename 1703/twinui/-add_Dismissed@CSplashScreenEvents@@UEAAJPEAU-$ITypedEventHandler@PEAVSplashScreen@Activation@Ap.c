/*
 * XREFs of ?add_Dismissed@CSplashScreenEvents@@UEAAJPEAU?$ITypedEventHandler@PEAVSplashScreen@Activation@ApplicationModel@Windows@@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x1804460E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008AC14 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_bc8ae8f0c3698d97519da870b6478cba___ @ 0x180445640 (Windows--Internal--ComTaskPool--QueueTask__lambda_bc8ae8f0c3698d97519da870b6478cba___.c)
 *     ?Add@?$GitEventSource@U?$ITypedEventHandler@PEAVSplashScreen@Activation@ApplicationModel@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QEAAJPEAU?$ITypedEventHandler@PEAVSplashScreen@Activation@ApplicationModel@Windows@@PEAUIInspectable@@@Foundation@3@PEAUEventRegistrationToken@@@Z @ 0x180445B50 (-Add@-$GitEventSource@U-$ITypedEventHandler@PEAVSplashScreen@Activation@ApplicationModel@Windows.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSplashScreenEvents::add_Dismissed(
        CSplashScreenEvents *this,
        CMarshaledInterface::CMarshalStream *pDismissedHandler,
        EventRegistrationToken *pCookie)
{
  signed int v4; // ebx
  CMarshaledInterface::CMarshalStream *ptr; // rcx
  CMarshaledInterface::CMarshalStream *v6; // rcx
  Windows::Internal::TaskApartment v7; // ecx
  CSplashScreenEvents::add_Dismissed::__l14::<lambda_bc8ae8f0c3698d97519da870b6478cba> arg2; // [rsp+20h] [rbp-20h] BYREF
  __int64 v10; // [rsp+30h] [rbp-10h]
  MARSHAL_KIND arg3; // [rsp+68h] [rbp+28h] BYREF
  CMarshaledInterface spMarshalThis; // [rsp+70h] [rbp+30h] BYREF
  CMarshaledInterface spMarshalDismissed; // [rsp+78h] [rbp+38h] BYREF

  v10 = -2LL;
  pCookie->value = 0LL;
  v4 = pDismissedHandler == 0LL ? 0x80004003 : 0;
  if ( pDismissedHandler )
  {
    if ( this->_fAlreadyNotified || !this->_fInitialized )
    {
      spMarshalDismissed._spMarshal.ptr_ = 0LL;
      arg3 = MK_STRONG;
      spMarshalThis._spMarshal.ptr_ = pDismissedHandler;
      Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&spMarshalDismissed);
      ptr = spMarshalDismissed._spMarshal.ptr_;
      if ( spMarshalDismissed._spMarshal.ptr_ )
      {
        spMarshalDismissed._spMarshal.ptr_ = 0LL;
        ptr->Release(ptr);
      }
      v4 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
             &spMarshalDismissed._spMarshal.ptr_,
             &GUID_7725b2a5_287d_5ed2_a789_2a6a2673c7fe,
             &spMarshalThis._spMarshal.ptr_,
             &arg3);
      if ( v4 >= 0 )
      {
        spMarshalThis._spMarshal.ptr_ = 0LL;
        arg3 = MK_STRONG;
        arg2.spMarshalDismissed._spMarshal.ptr_ = (CMarshaledInterface::CMarshalStream *)this;
        Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&spMarshalThis);
        v6 = spMarshalThis._spMarshal.ptr_;
        if ( spMarshalThis._spMarshal.ptr_ )
        {
          spMarshalThis._spMarshal.ptr_ = 0LL;
          v6->Release(v6);
        }
        v4 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
               &spMarshalThis._spMarshal.ptr_,
               &GUID_ca4d975c_d4d6_43f0_97c0_0833c6391c24,
               &arg2.spMarshalDismissed._spMarshal.ptr_,
               &arg3);
        if ( v4 >= 0 )
        {
          arg2.spMarshalDismissed = spMarshalDismissed;
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&arg2);
          arg2.spMarshalThis = spMarshalThis;
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&arg2.spMarshalThis);
          v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_bc8ae8f0c3698d97519da870b6478cba___(v7, &arg2);
          Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&arg2.spMarshalThis);
          Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&arg2);
        }
        Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&spMarshalThis);
      }
      Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&spMarshalDismissed);
    }
    else
    {
      return (unsigned int)Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::Add(
                             &this->_evtDismissed,
                             (Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *> *)pDismissedHandler,
                             pCookie);
    }
  }
  return (unsigned int)v4;
}
