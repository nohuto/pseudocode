/*
 * XREFs of ?Invoke@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x18020FBE0
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008B080 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18008B264 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_c8cf4e97958f364ee310ec5567eb5168__IImageDownloadedEventHandler_ @ 0x1802082F0 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_c8cf4e97958f364ee310ec5567eb5168__IIma.c)
 */

__int64 __fastcall CConnectedSearchShellService::Invoke(CConnectedSearchShellService *this, const wchar_t *pszImage)
{
  Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> > *p_radius; // rsi
  unsigned int v4; // edi
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray> v6; // [rsp+30h] [rbp+8h] BYREF
  XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> v7; // [rsp+38h] [rbp+10h] BYREF

  p_radius = (Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> > *)&this->_geoCoordinate.radius;
  v4 = 0;
  v6.ptr_ = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&v7,
    (_RTL_SRWLOCK *)&this->_spMonitorManager);
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v6, &p_radius->targets_);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v7);
  if ( v6.ptr_ )
  {
    v4 = Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_c8cf4e97958f364ee310ec5567eb5168__IImageDownloadedEventHandler_(
           (Microsoft::WRL::EventSource<IImageDownloadedEventHandler,Microsoft::WRL::InvokeModeOptions<-2> >::InvokeAll::__l2::<lambda_c8cf4e97958f364ee310ec5567eb5168>)pszImage,
           v6.ptr_,
           p_radius);
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v6.ptr_);
  }
  return v4;
}
