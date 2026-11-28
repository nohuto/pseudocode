/*
 * XREFs of ?OnViewDestroyed@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802647A0
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008B080 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18008B264 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     WPP_SF_ @ 0x1801DEF70 (WPP_SF_.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_64a065ba34d2572d13c900a3a362dc29__Windows::Foundation::ITypedEventHandler_Windows::ApplicationModel::Activation::SplashScreen_____ptr64_IInspectable_____ptr64___ @ 0x180393CDC (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_64a065ba34d2572d13c900a3a362dc29__Wind.c)
 */

__int64 __fastcall CDevicePickerExperienceManager::OnViewDestroyed(
        CDevicePickerExperienceManager *this,
        CSingleViewShellExperience *__formal)
{
  unsigned int *p_dwLightDismissCookie; // rdi
  Microsoft::WRL::Details::EventTargetArray *ptr; // rbx
  Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> >::InvokeAll::__l2::<lambda_64a065ba34d2572d13c900a3a362dc29> p_hwndParent; // [rsp+20h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray> v7; // [rsp+40h] [rbp+8h] BYREF
  XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> result; // [rsp+50h] [rbp+18h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Au, WPP_cc1147cba3da365843c5f73743337039_Traceguids);
  }
  v7.ptr_ = 0LL;
  p_dwLightDismissCookie = &this->_lightDismissHelper._dwLightDismissCookie;
  p_hwndParent = (Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> >::InvokeAll::__l2::<lambda_64a065ba34d2572d13c900a3a362dc29>)(unsigned __int64)&this[-1]._hwndParent;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&result,
    (_RTL_SRWLOCK *)&this->_rectPopup);
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
    &v7,
    (const Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray> *)&this->_lightDismissHelper._dwLightDismissCookie);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&result);
  ptr = v7.ptr_;
  if ( v7.ptr_ )
  {
    Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_64a065ba34d2572d13c900a3a362dc29__Windows::Foundation::ITypedEventHandler_Windows::ApplicationModel::Activation::SplashScreen_____ptr64_IInspectable_____ptr64___(
      &p_hwndParent,
      v7.ptr_,
      (Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> > *)p_dwLightDismissCookie);
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Bu, WPP_cc1147cba3da365843c5f73743337039_Traceguids);
  }
  return 0LL;
}
