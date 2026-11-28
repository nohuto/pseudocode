/*
 * XREFs of ?BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXV?$function@$$A6AXXZ@std@@AEBU_GUID@@PEAPEAX@Z @ 0x1804D33D0
 * Callers:
 *     wil::ResultFromException__lambda_5b4c0ad03b801176d8d342e5c35c4dd7___ @ 0x180389D04 (wil--ResultFromException__lambda_5b4c0ad03b801176d8d342e5c35c4dd7___.c)
 *     wil::details::functor_wrapper_void__lambda_5b4c0ad03b801176d8d342e5c35c4dd7___::Run @ 0x18038CFA0 (wil--details--functor_wrapper_void__lambda_5b4c0ad03b801176d8d342e5c35c4dd7___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800340E0 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180064C30 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7850 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BA090 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$_Func_class@XAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x18038D33C (-_Tidy@-$_Func_class@XAEAV-$cloud_store_notification@URadialControllerSettings@Input@Data@Window.c)
 *     ??$CreateSinglePixelSurfaceFromColor@UIDCompositionDevice@@@DCompUtil@@YAJPEAUIDCompositionDevice@@W4DXGI_ALPHA_MODE@@UtagRGBQUAD@@PEAPEAUIDCompositionSurface@@@Z @ 0x1804D2ACC (--$CreateSinglePixelSurfaceFromColor@UIDCompositionDevice@@@DCompUtil@@YAJPEAUIDCompositionDevic.c)
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_2ba8967a03c567399bcce8a0d95babd8___ @ 0x1804D2D38 (Windows--Internal--ComTaskPool--WrapWithTask__lambda_2ba8967a03c567399bcce8a0d95babd8___.c)
 *     ?ReconcileVisual@CSplashScreenDCompVisual@SplashScreen@@AEAAXXZ @ 0x1804D38C0 (-ReconcileVisual@CSplashScreenDCompVisual@SplashScreen@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=9
void __fastcall SplashScreen::CSplashScreenDCompVisual::BeginLoadVisual(
        SplashScreen::CSplashScreenDCompVisual *this,
        std::_Func_base<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *callback,
        const _GUID *ppObject,
        void **a4)
{
  SplashScreen::CSplashScreenConfiguration *Ptr; // rbx
  IDCompositionDevice *v8; // rdi
  unsigned int v9; // eax
  HRESULT SinglePixelSurfaceFrom; // eax
  IDCompositionDevice *v11; // rbx
  HRESULT v12; // eax
  HRESULT v13; // eax
  IDCompositionDevice *v14; // rbx
  HRESULT v15; // eax
  HRESULT v16; // eax
  std::_Func_base<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *v17; // rcx
  SplashScreen::CSplashScreenDCompVisual::BeginLoadVisual::__l3::<lambda_2ba8967a03c567399bcce8a0d95babd8> *p_lambda; // rdx
  unsigned int taskPoolContext; // ebx
  Windows::Internal::IComPoolTask **v20; // rax
  HRESULT v21; // ebx
  _BOOL8 v22; // rdx
  _BOOL8 v23; // rdx
  HRESULT v24; // eax
  _BOOL8 v25; // rdx
  _BOOL8 v26; // rdx
  Microsoft::WRL::ComPtr<IDCompositionVisual> backgroundVisual; // [rsp+38h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<IDCompositionVisual> rootVisual; // [rsp+40h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<IDCompositionSurface> surface; // [rsp+48h] [rbp-29h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+50h] [rbp-21h] BYREF
  XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> result; // [rsp+58h] [rbp-19h] BYREF
  std::function<void __cdecl(void)> *v32; // [rsp+68h] [rbp-9h]
  SplashScreen::CSplashScreenDCompVisual::BeginLoadVisual::__l3::<lambda_2ba8967a03c567399bcce8a0d95babd8> lambda; // [rsp+70h] [rbp-1h] BYREF
  void *retaddr; // [rsp+D0h] [rbp+5Fh]

  *(_QWORD *)&result._hr = -2LL;
  v32 = (std::function<void __cdecl(void)> *)callback;
  *a4 = 0LL;
  lock.sync_ = 0LL;
  Ptr = this->_config._Ptr;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&lock);
  v8 = this->_dcompDevice.ptr_;
  v9 = Ptr->GetBackgroundColor(Ptr);
  LOBYTE(backgroundVisual.ptr_) = BYTE2(v9);
  BYTE1(backgroundVisual.ptr_) = BYTE1(v9);
  BYTE2(backgroundVisual.ptr_) = v9;
  BYTE3(backgroundVisual.ptr_) = HIBYTE(v9);
  SinglePixelSurfaceFrom = DCompUtil::CreateSinglePixelSurfaceFromColor<IDCompositionDevice>(
                             v8,
                             (DXGI_ALPHA_MODE)BYTE1(v9),
                             (tagRGBQUAD)backgroundVisual.ptr_,
                             (IDCompositionSurface **)&lock);
  if ( SinglePixelSurfaceFrom < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0x48u,
      "onecoreuap\\shell\\onecore\\splashscreen\\splashscreendcompvisual.cpp",
      SinglePixelSurfaceFrom);
    __debugbreak();
  }
  rootVisual.ptr_ = 0LL;
  v11 = this->_dcompDevice.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&rootVisual);
  v12 = v11->CreateVisual(v11, &rootVisual.ptr_);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0x4Cu,
      "onecoreuap\\shell\\onecore\\splashscreen\\splashscreendcompvisual.cpp",
      v12);
    __debugbreak();
  }
  v13 = rootVisual.ptr_->SetContent(rootVisual.ptr_, (IUnknown *)lock.sync_);
  if ( v13 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0x4Du,
      "onecoreuap\\shell\\onecore\\splashscreen\\splashscreendcompvisual.cpp",
      v13);
    __debugbreak();
  }
  surface.ptr_ = 0LL;
  v14 = this->_dcompDevice.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&surface);
  v15 = v14->CreateVisual(v14, (IDCompositionVisual **)&surface);
  if ( v15 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0x51u,
      "onecoreuap\\shell\\onecore\\splashscreen\\splashscreendcompvisual.cpp",
      v15);
    __debugbreak();
  }
  v16 = surface.ptr_->__vftable[2].QueryInterface(surface.ptr_, (const _GUID *const)rootVisual.ptr_, (void **)1);
  if ( v16 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0x54u,
      "onecoreuap\\shell\\onecore\\splashscreen\\splashscreendcompvisual.cpp",
      v16);
    __debugbreak();
  }
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&result,
    &this->_lock.SRWLock_);
  Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(
    &this->_rootVisual,
    (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&surface);
  Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(&this->_backgroundVisual, &rootVisual);
  SplashScreen::CSplashScreenDCompVisual::ReconcileVisual(this);
  backgroundVisual.ptr_ = (IDCompositionVisual *)&lambda;
  lambda.callback._Impl = 0LL;
  v17 = (std::_Func_base<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *)callback[3].__vftable;
  if ( v17 )
  {
    if ( v17 == callback )
      p_lambda = &lambda;
    else
      p_lambda = 0LL;
    lambda.callback._Impl = (std::_Func_base<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *)v17->_Copy(v17, p_lambda);
  }
  else
  {
    lambda.callback._Impl = 0LL;
  }
  lambda.__this = this;
  taskPoolContext = this->_taskPoolContext;
  v20 = (Windows::Internal::IComPoolTask **)Windows::Internal::ComTaskPool::WrapWithTask__lambda_2ba8967a03c567399bcce8a0d95babd8___(
                                              (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_2ba8967a03c567399bcce8a0d95babd8> > *)&backgroundVisual,
                                              &lambda);
  v21 = Windows::Internal::ComTaskPool::RunTask(Any, TraceLogging, taskPoolContext, 0, *v20, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *)&backgroundVisual);
  if ( v21 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0x65u,
      "onecoreuap\\shell\\onecore\\splashscreen\\splashscreendcompvisual.cpp",
      v21);
  std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    &lambda.callback,
    v22);
  std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    &lambda.callback,
    v23);
  v24 = this->_rootVisual.ptr_->QueryInterface(this->_rootVisual.ptr_, &GUID_4d93059d_097b_4651_9a60_f0f25116e2f3, a4);
  if ( v24 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0x67u,
      "onecoreuap\\shell\\onecore\\splashscreen\\splashscreendcompvisual.cpp",
      v24);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&result);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&surface);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&rootVisual);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&lock);
  std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *)callback,
    v25);
  std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *)callback,
    v26);
}
