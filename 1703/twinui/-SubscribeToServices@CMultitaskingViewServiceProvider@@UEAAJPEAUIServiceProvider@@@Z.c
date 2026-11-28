/*
 * XREFs of ?SubscribeToServices@CMultitaskingViewServiceProvider@@UEAAJPEAUIServiceProvider@@@Z @ 0x18008B770
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetMonitorManager@MultitaskingViewGestureHandler@@UEAAXPEAUIImmersiveMonitorManager@@@Z @ 0x1800773E0 (-SetMonitorManager@MultitaskingViewGestureHandler@@UEAAXPEAUIImmersiveMonitorManager@@@Z.c)
 *     ?SetMonitorManager@TabletModeViewManagerProxy@@UEAAXPEAUIImmersiveMonitorManager@@@Z @ 0x180077550 (-SetMonitorManager@TabletModeViewManagerProxy@@UEAAXPEAUIImmersiveMonitorManager@@@Z.c)
 *     ?SetMonitorManager@CAllUpViewService@@UEAAXPEAUIImmersiveMonitorManager@@@Z @ 0x180077560 (-SetMonitorManager@CAllUpViewService@@UEAAXPEAUIImmersiveMonitorManager@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UITouchpadSettingsManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180077CFC (-InternalRelease@-$ComPtr@UITouchpadSettingsManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetTouchpadSettingsManager@MultitaskingViewGestureHandler@@UEAAXPEAUITouchpadSettingsManager@@@Z @ 0x18007E390 (-SetTouchpadSettingsManager@MultitaskingViewGestureHandler@@UEAAXPEAUITouchpadSettingsManager@@@.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultitaskingViewServiceProvider::SubscribeToServices(
        CMultitaskingViewServiceProvider *this,
        IServiceProvider *pServiceProvider)
{
  Microsoft::WRL::ComPtr<ITabletModeViewManagerProxy> *p_spTabletModeViewManagerProxy; // r14
  HRESULT v5; // eax
  unsigned int v6; // ebx
  HRESULT v7; // eax
  IMultitaskingViewHotKeyHandler *ptr; // rcx
  void (__fastcall *Destroy)(IMultitaskingViewHotKeyHandler *); // rax
  MultitaskingViewGestureHandler *v10; // rcx
  void (__fastcall *SetMonitorManager)(IMultitaskingViewGestureHandler *, IImmersiveMonitorManager *); // rax
  IMultitaskingViewManager *v12; // rcx
  void (__fastcall *CreateMultitaskingView)(MultitaskingViewGestureHandler *, ITabletModeViewManager *); // rax
  IMultitaskingViewManager *v14; // rcx
  void (__fastcall *CreateMultitaskingViewWithFilter)(MultitaskingViewGestureHandler *, ITabletModeViewManager *); // rax
  ITabletModeViewManager *v16; // rdx
  IPPIAllUpViewService *v17; // rcx
  void (__fastcall *v18)(IPPIAllUpViewService *, IImmersiveMonitorManager *); // rax
  HRESULT v19; // eax
  IMultitaskingViewManager *v20; // rcx
  HRESULT (__fastcall *GetMultitaskingView)(IMultitaskingViewManager *, MULTITASKING_VIEW_TYPES, const _GUID *, void **); // rax
  void *retaddr; // [rsp+48h] [rbp+18h]
  Microsoft::WRL::ComPtr<IImmersiveMonitorManager> spMonitorManager; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<ITouchpadSettingsManager> spTouchpadSettingsManager; // [rsp+58h] [rbp+28h] BYREF

  p_spTabletModeViewManagerProxy = &this->_spTabletModeViewManagerProxy;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spTabletModeViewManagerProxy);
  v5 = pServiceProvider->QueryService(
         pServiceProvider,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         (void **)p_spTabletModeViewManagerProxy);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x81u,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      v5);
  }
  else
  {
    spMonitorManager.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManager);
    v7 = pServiceProvider->QueryService(
           pServiceProvider,
           (const _GUID *)&SID_IImmersiveMonitorService,
           &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
           (void **)&spMonitorManager);
    v6 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x85u,
        "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
        v7);
    }
    else
    {
      ptr = this->_spMTVHotKeyHandler.ptr_;
      Destroy = ptr->Destroy;
      if ( (char *)Destroy == (char *)CAllUpViewService::SetMonitorManager )
        CAllUpViewService::SetMonitorManager(
          (MultitaskingViewGestureHandler *)ptr,
          (ITabletModeViewManager *)spMonitorManager.ptr_);
      else
        ((void (__fastcall *)(IMultitaskingViewHotKeyHandler *, IImmersiveMonitorManager *))Destroy)(
          ptr,
          spMonitorManager.ptr_);
      v10 = (MultitaskingViewGestureHandler *)this->_spMTVGestureHandler.ptr_;
      SetMonitorManager = v10->SetMonitorManager;
      if ( (char *)SetMonitorManager == (char *)MultitaskingViewGestureHandler::SetMonitorManager )
        MultitaskingViewGestureHandler::SetMonitorManager(v10, (ITabletModeViewManager *)spMonitorManager.ptr_);
      else
        SetMonitorManager(v10, spMonitorManager.ptr_);
      v12 = this->_spMTVManager.ptr_;
      CreateMultitaskingView = (void (__fastcall *)(MultitaskingViewGestureHandler *, ITabletModeViewManager *))v12->CreateMultitaskingView;
      if ( CreateMultitaskingView == MultitaskingViewGestureHandler::SetMonitorManager )
        MultitaskingViewGestureHandler::SetMonitorManager(
          (MultitaskingViewGestureHandler *)v12,
          (ITabletModeViewManager *)spMonitorManager.ptr_);
      else
        CreateMultitaskingView((MultitaskingViewGestureHandler *)v12, (ITabletModeViewManager *)spMonitorManager.ptr_);
      v14 = this->_spMTVManager.ptr_;
      CreateMultitaskingViewWithFilter = (void (__fastcall *)(MultitaskingViewGestureHandler *, ITabletModeViewManager *))v14->CreateMultitaskingViewWithFilter;
      v16 = (ITabletModeViewManager *)p_spTabletModeViewManagerProxy->ptr_;
      if ( CreateMultitaskingViewWithFilter == CAllUpViewService::SetMonitorManager )
        CAllUpViewService::SetMonitorManager((MultitaskingViewGestureHandler *)v14, v16);
      else
        CreateMultitaskingViewWithFilter((MultitaskingViewGestureHandler *)v14, v16);
      v17 = this->_spPPIAllUpViewService.ptr_;
      v18 = v17->SetMonitorManager;
      if ( (char *)v18 == (char *)TabletModeViewManagerProxy::SetMonitorManager )
        TabletModeViewManagerProxy::SetMonitorManager(
          (TabletModeViewManagerProxy *)v17,
          (ITabletModeViewManager *)spMonitorManager.ptr_);
      else
        v18(v17, spMonitorManager.ptr_);
      spTouchpadSettingsManager.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<ITouchpadSettingsManager>::InternalRelease((Microsoft::WRL::ComPtr<ITouchpadGestureComponentSettingsManager> *)&spTouchpadSettingsManager);
      v19 = pServiceProvider->QueryService(
              pServiceProvider,
              (const _GUID *)&SID_TouchpadSettingsManager,
              &GUID_6cde4e33_661a_4801_8f97_e9ff66c2443a,
              (void **)&spTouchpadSettingsManager);
      v6 = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x8Eu,
          "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
          v19);
      }
      else
      {
        v20 = this->_spMTVManager.ptr_;
        GetMultitaskingView = v20->GetMultitaskingView;
        if ( (char *)GetMultitaskingView == (char *)MultitaskingViewGestureHandler::SetTouchpadSettingsManager )
          MultitaskingViewGestureHandler::SetTouchpadSettingsManager(
            (MultitaskingViewGestureHandler *)v20,
            spTouchpadSettingsManager.ptr_);
        else
          ((void (__fastcall *)(IMultitaskingViewManager *, ITouchpadSettingsManager *))GetMultitaskingView)(
            v20,
            spTouchpadSettingsManager.ptr_);
        v6 = 0;
      }
      Microsoft::WRL::ComPtr<ITouchpadSettingsManager>::InternalRelease((Microsoft::WRL::ComPtr<ITouchpadGestureComponentSettingsManager> *)&spTouchpadSettingsManager);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManager);
  }
  return v6;
}
