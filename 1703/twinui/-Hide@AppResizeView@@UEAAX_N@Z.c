/*
 * XREFs of ?Hide@AppResizeView@@UEAAX_N@Z @ 0x18046BD20
 * Callers:
 *     ?CancelResize@AppResizeView@@AEAAXXZ @ 0x18046BAE0 (-CancelResize@AppResizeView@@AEAAXXZ.c)
 *     ?CommitResize@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z @ 0x18046BB68 (-CommitResize@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z.c)
 *     ?Hide@AppResizeView@@UEAAX_N@Z @ 0x18046BD20 (-Hide@AppResizeView@@UEAAX_N@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_efd0a2201cba9b434f5cd15cf706417f___::Run @ 0x18046C6C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_efd0a2201cba9b434f5cd15cf706417f___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VGlobalRudeWindowNotifications@@@WRL@Microsoft@@IEAAKXZ @ 0x18007A528 (-InternalRelease@-$ComPtr@VGlobalRudeWindowNotifications@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@UIMultitaskingViewVisibilityService@@U?$InterfaceList@UIMultitaskingViewVisibilityServiceInternal@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18024D970 (-AddRef@-$RuntimeClass@U-$InterfaceList@UIMultitaskingViewVisibilityService@@U-$InterfaceList@UI.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIMediaPlaybackDataSource@@U?$InterfaceList@UIObjectWithGITCookie@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18024E4F4 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIMediaPlaybackDataSource@@U-$InterfaceList@UIOb.c)
 *     ??$As@UITabletModeViewManager@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITabletModeViewManager@@@WRL@Microsoft@@@Details@12@@Z @ 0x1804663F8 (--$As@UITabletModeViewManager@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_efd0a2201cba9b434f5cd15cf706417f___ @ 0x18046B720 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_efd0a2201cba9b434f5cd15cf706417f___.c)
 *     ?Hide@AppResizeView@@UEAAX_N@Z @ 0x18046BD20 (-Hide@AppResizeView@@UEAAX_N@Z.c)
 */

void __fastcall AppResizeView::Hide(AppResizeView *this, bool async)
{
  Microsoft::WRL::ComPtr<IAppLayout> *p_m_appLayout; // rdi
  ITabletModeViewManager *p_m_sharedActivityData; // r10
  IUnknown *ptr; // rcx
  HRESULT v6; // eax
  char v7; // di
  HRESULT v8; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<ITabletModeViewManager> tabletModeViewManager; // [rsp+40h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<AppResizeView> spThis; // [rsp+48h] [rbp+20h] BYREF

  if ( async )
  {
    p_m_appLayout = &this->m_appLayout;
    if ( !this->m_appLayout.ptr_ )
    {
      p_m_sharedActivityData = (ITabletModeViewManager *)&this[-1].m_tmAppResizeActivity.m_sharedActivityData;
      spThis.ptr_ = (AppResizeView *)((char *)this - 16);
      if ( this != (AppResizeView *)16 )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IMediaPlaybackDataSource,Microsoft::WRL::Details::InterfaceList<IObjectWithGITCookie,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IAppLayoutInternal,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAppLayoutBuilder,IAppLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)&this[-1].m_tmAppResizeActivity.m_sharedActivityData);
      tabletModeViewManager.ptr_ = p_m_sharedActivityData;
      if ( p_m_sharedActivityData )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IMultitaskingViewVisibilityService,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewVisibilityServiceInternal,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IAppLayoutInternal,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAppLayoutBuilder,IAppLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)p_m_sharedActivityData);
      ptr = p_m_appLayout->ptr_;
      if ( p_m_appLayout->ptr_ )
      {
        p_m_appLayout->ptr_ = 0LL;
        ptr->Release(ptr);
      }
      v6 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_efd0a2201cba9b434f5cd15cf706417f___(
             (Windows::Internal::TaskApartment)ptr,
             async,
             &p_m_appLayout->ptr_,
             (AppResizeView::Hide::__l9::<lambda_efd0a2201cba9b434f5cd15cf706417f> *)&tabletModeViewManager);
      if ( v6 >= 0 )
      {
        v7 = 0;
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(retaddr, 0xAFu, "shell\\twinui\\tabletmode\\lib\\appresizeview.cpp", v6);
        v7 = 1;
      }
      Microsoft::WRL::ComPtr<GlobalRudeWindowNotifications>::InternalRelease((Microsoft::WRL::ComPtr<AppResizeView> *)&tabletModeViewManager);
      if ( v7 )
        AppResizeView::Hide(this, 0);
      Microsoft::WRL::ComPtr<GlobalRudeWindowNotifications>::InternalRelease(&spThis);
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&this->m_appLayout);
    tabletModeViewManager.ptr_ = 0LL;
    v8 = Microsoft::WRL::ComPtr<IUnknown>::As<ITabletModeViewManager>(
           (Microsoft::WRL::ComPtr<IUnknown> *)&this[-1].m_appViewCollectionCookie,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ITabletModeViewManager> >)&tabletModeViewManager);
    if ( v8 >= 0 )
      tabletModeViewManager.ptr_->HideAppResizeView(tabletModeViewManager.ptr_);
    else
      wil::details::in1diag3::_Log_Hr(retaddr, 0xBBu, "shell\\twinui\\tabletmode\\lib\\appresizeview.cpp", v8);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&tabletModeViewManager);
  }
}
