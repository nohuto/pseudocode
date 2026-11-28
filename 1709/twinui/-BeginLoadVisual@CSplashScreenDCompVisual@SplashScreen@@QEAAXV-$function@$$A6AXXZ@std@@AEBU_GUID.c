/*
 * XREFs of ?BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXV?$function@$$A6AXXZ@std@@AEBU_GUID@@PEAPEAX@Z @ 0x18049ADF0
 * Callers:
 *     wil::ResultFromException__lambda_5b4c0ad03b801176d8d342e5c35c4dd7___ @ 0x180355120 (wil--ResultFromException__lambda_5b4c0ad03b801176d8d342e5c35c4dd7___.c)
 *     wil::details::functor_wrapper_void__lambda_5b4c0ad03b801176d8d342e5c35c4dd7___::Run @ 0x180358210 (wil--details--functor_wrapper_void__lambda_5b4c0ad03b801176d8d342e5c35c4dd7___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003634C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800395E0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800572D0 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A09C4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A71A0 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$_Func_class@XAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x1802E1534 (-_Tidy@-$_Func_class@XAEAV-$cloud_store_notification@URadialControllerSettings@Input@Data@Window.c)
 *     ??$CreateSinglePixelSurfaceFromColor@UIDCompositionDevice@@@DCompUtil@@YAJPEAUIDCompositionDevice@@W4DXGI_ALPHA_MODE@@UtagRGBQUAD@@PEAPEAUIDCompositionSurface@@@Z @ 0x18049A564 (--$CreateSinglePixelSurfaceFromColor@UIDCompositionDevice@@@DCompUtil@@YAJPEAUIDCompositionDevic.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2ba8967a03c567399bcce8a0d95babd8_____lambda_2ba8967a03c567399bcce8a0d95babd8___ @ 0x18049A61C (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2ba8967a03c56.c)
 *     ?ReconcileVisual@CSplashScreenDCompVisual@SplashScreen@@AEAAXXZ @ 0x18049B328 (-ReconcileVisual@CSplashScreenDCompVisual@SplashScreen@@AEAAXXZ.c)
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
  Microsoft::WRL::ComPtr<IDCompositionVisual> *p_rootVisual; // rdi
  std::_Func_base<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *v18; // rcx
  SplashScreen::CSplashScreenDCompVisual::BeginLoadVisual::__l3::<lambda_2ba8967a03c567399bcce8a0d95babd8> *v19; // rdx
  unsigned int taskPoolContext; // esi
  _RTL_SRWLOCK **v21; // rax
  _RTL_SRWLOCK *pTask; // rbx
  IDCompositionVisual *v23; // rcx
  HRESULT v24; // ebx
  _BOOL8 v25; // rdx
  _BOOL8 v26; // rdx
  HRESULT v27; // eax
  _BOOL8 v28; // rdx
  _BOOL8 v29; // rdx
  Microsoft::WRL::ComPtr<IDCompositionVisual> backgroundVisual; // [rsp+38h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<IDCompositionVisual> rootVisual; // [rsp+40h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<IDCompositionSurface> surface; // [rsp+48h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v33; // [rsp+50h] [rbp-31h] BYREF
  int v34; // [rsp+58h] [rbp-29h]
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+60h] [rbp-21h] BYREF
  XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> result; // [rsp+68h] [rbp-19h] BYREF
  std::function<void __cdecl(void)> *v37; // [rsp+78h] [rbp-9h]
  SplashScreen::CSplashScreenDCompVisual::BeginLoadVisual::__l3::<lambda_2ba8967a03c567399bcce8a0d95babd8> v38; // [rsp+80h] [rbp-1h] BYREF
  void *retaddr; // [rsp+E0h] [rbp+5Fh]

  *(_QWORD *)&result._hr = -2LL;
  v37 = (std::function<void __cdecl(void)> *)callback;
  v34 = 0;
  *a4 = 0LL;
  v33.ptr_ = 0LL;
  Ptr = this->_config._Ptr;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v33);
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
                             (IDCompositionSurface **)&v33);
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
  v13 = rootVisual.ptr_->SetContent(rootVisual.ptr_, v33.ptr_);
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
    (Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&result,
    &this->_lock.SRWLock_);
  p_rootVisual = &this->_rootVisual;
  Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(
    &this->_rootVisual,
    (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&surface);
  Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(&this->_backgroundVisual, &rootVisual);
  SplashScreen::CSplashScreenDCompVisual::ReconcileVisual(this);
  lock.sync_ = (_RTL_SRWLOCK *)&v38;
  v38.callback._Impl = 0LL;
  v18 = (std::_Func_base<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *)callback[3].__vftable;
  if ( v18 )
  {
    if ( v18 == callback )
      v19 = &v38;
    else
      v19 = 0LL;
    v38.callback._Impl = (std::_Func_base<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *)v18->_Copy(v18, v19);
  }
  else
  {
    v38.callback._Impl = 0LL;
  }
  v38.__this = this;
  taskPoolContext = this->_taskPoolContext;
  v21 = (_RTL_SRWLOCK **)Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2ba8967a03c567399bcce8a0d95babd8_____lambda_2ba8967a03c567399bcce8a0d95babd8___(
                           (Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_2ba8967a03c567399bcce8a0d95babd8> > > *)&backgroundVisual,
                           &v38);
  pTask = *v21;
  lock.sync_ = *v21;
  *v21 = 0LL;
  v34 = 1;
  v23 = backgroundVisual.ptr_;
  if ( backgroundVisual.ptr_ )
  {
    backgroundVisual.ptr_ = 0LL;
    v23->Release(v23);
  }
  v24 = Windows::Internal::ComTaskPool::RunTask(
          Any,
          TraceLogging,
          taskPoolContext,
          0,
          (Windows::Internal::ComTaskPool::CThread *)pTask,
          0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *)&lock);
  if ( v24 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0x65u,
      "onecoreuap\\shell\\onecore\\splashscreen\\splashscreendcompvisual.cpp",
      v24);
  std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    &v38.callback,
    v25);
  std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    &v38.callback,
    v26);
  v27 = p_rootVisual->ptr_->QueryInterface(p_rootVisual->ptr_, &GUID_4d93059d_097b_4651_9a60_f0f25116e2f3, a4);
  if ( v27 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0x67u,
      "onecoreuap\\shell\\onecore\\splashscreen\\splashscreendcompvisual.cpp",
      v27);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&result);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&surface);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&rootVisual);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v33);
  std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *)callback,
    v28);
  std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *)callback,
    v29);
}
