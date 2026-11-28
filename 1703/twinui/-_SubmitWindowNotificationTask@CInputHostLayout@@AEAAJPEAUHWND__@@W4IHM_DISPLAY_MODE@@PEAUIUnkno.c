/*
 * XREFs of ?_SubmitWindowNotificationTask@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@PEAUIUnknown@@@Z @ 0x1802D3C1C
 * Callers:
 *     ?_ProcessNextNotification@CInputHostLayout@@AEAAJXZ @ 0x1802D3310 (-_ProcessNextNotification@CInputHostLayout@@AEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x18008A8C4 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A48D8 (-InternalRelease@-$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     shell::TaskScheduler::AddTask__lambda_fec1b65d3ec739f8d6997c1c4683626f__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___ @ 0x1802D2B44 (shell--TaskScheduler--AddTask__lambda_fec1b65d3ec739f8d6997c1c4683626f__CAutoMemPtr_IHM_PER_WIND.c)
 *     ?_EnsureTaskScheduler@CInputHostLayout@@AEAAJXZ @ 0x1802D3200 (-_EnsureTaskScheduler@CInputHostLayout@@AEAAJXZ.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@V?$CMultitaskingViewHostBase@UIAltTabViewHost@@@@U?$InterfaceList@UIAltTabViewHostInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180460310 (-AddRef@-$RuntimeClass@U-$InterfaceList@V-$CMultitaskingViewHostBase@UIAltTabViewHost@@@@U-$Inte.c)
 */

__int64 __fastcall CInputHostLayout::_SubmitWindowNotificationTask(
        CInputHostLayout *this,
        HWND__ *hwnd,
        IHM_DISPLAY_MODE eIhmMode,
        IUnknown *pThreadRef)
{
  IHM_PER_WINDOW_NOTIFICATION_CONTEXT *v8; // rax
  unsigned int v9; // edx
  unsigned int v10; // r8d
  IHM_PER_WINDOW_NOTIFICATION_CONTEXT *obj; // rbx
  int v12; // edi
  CAutoMemPtr<IHM_PER_WINDOW_NOTIFICATION_CONTEXT> *v13; // rdx
  int v14; // eax
  CAutoMemPtr<IHM_PER_WINDOW_NOTIFICATION_CONTEXT> spContext; // [rsp+20h] [rbp-18h] BYREF

  v8 = (IHM_PER_WINDOW_NOTIFICATION_CONTEXT *)operator new(0x20uLL, &std::nothrow);
  obj = v8;
  if ( v8 )
  {
    v8->hwndToNotify = hwnd;
    v8->eIhmMode = eIhmMode;
    v8->spInputHostLayout.ptr_ = this;
    if ( this )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewHostBase<IAltTabViewHost>,Microsoft::WRL::Details::InterfaceList<IAltTabViewHostInternal,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageService,Microsoft::WRL::Details::InterfaceList<IObjectWithWindow,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this);
    obj->spThreadRef.ptr_ = pThreadRef;
    Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(&obj->spThreadRef);
  }
  else
  {
    obj = 0LL;
  }
  spContext._obj = obj;
  if ( obj )
  {
    v12 = CInputHostLayout::_EnsureTaskScheduler(this, v9, v10);
    if ( v12 >= 0 )
    {
      v14 = shell::TaskScheduler::AddTask__lambda_fec1b65d3ec739f8d6997c1c4683626f__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___(
              (__int64)this->_spTaskScheduler._obj,
              v13,
              (const CInputHostLayout::_SubmitWindowNotificationTask::__l8::<lambda_fec1b65d3ec739f8d6997c1c4683626f> *)&spContext);
      obj = spContext._obj;
      v12 = v14;
    }
  }
  else
  {
    v12 = -2147024882;
  }
  if ( obj )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&obj->spThreadRef);
    Microsoft::WRL::ComPtr<CInputHostLayout>::InternalRelease(&obj->spInputHostLayout);
    operator delete(obj);
  }
  return (unsigned int)v12;
}
