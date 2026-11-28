/*
 * XREFs of ?ShellTrackedWindowPosChanged@TabletModePositioner@@UEAAXPEAUIApplicationView@@HUtagRECT@@K@Z @ 0x18045A290
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x18006E554 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?IsTabletMode@TabletModePositioner@@AEAA_NXZ @ 0x18007AC48 (-IsTabletMode@TabletModePositioner@@AEAA_NXZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180091FD0 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800927F0 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     SHIsSameObject_4 @ 0x180127098 (SHIsSameObject_4.c)
 *     ??1ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAA@XZ @ 0x180455498 (--1ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAA@XZ.c)
 *     ??4?$ActivityBase@VWindowManagementLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@AEBV01@@Z @ 0x1804556E4 (--4-$ActivityBase@VWindowManagementLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ?IsOldFullScreenView@TabletModePositioner@@AEAA_NPEAUIApplicationView@@@Z @ 0x180459040 (-IsOldFullScreenView@TabletModePositioner@@AEAA_NPEAUIApplicationView@@@Z.c)
 *     ?IsWindowStateStale@TabletModePositioner@@AEAA_NPEAUIApplicationView@@AEBUtagRECT@@W4TRACKED_WINDOW_STATE@@@Z @ 0x180459210 (-IsWindowStateStale@TabletModePositioner@@AEAA_NPEAUIApplicationView@@AEBUtagRECT@@W4TRACKED_WIN.c)
 *     ?StaleState@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXXZ @ 0x18045ABBC (-StaleState@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXXZ.c)
 *     ?StartActivity@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXPEAUIApplicationView@@HAEBUtagRECT@@K@Z @ 0x18045B2F8 (-StartActivity@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXPEAUIApplicationView@@H.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18045B904 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?ViewMinimized@TabletModePositioner@@AEAAXPEAUIApplicationView@@VShellTrackedWindowPosChanged@TabletModeTraceLogging@@@Z @ 0x18045DC0C (-ViewMinimized@TabletModePositioner@@AEAAXPEAUIApplicationView@@VShellTrackedWindowPosChanged@Ta.c)
 *     ?ViewRestored@TabletModePositioner@@AEAAXPEAUIApplicationView@@VShellTrackedWindowPosChanged@TabletModeTraceLogging@@@Z @ 0x18045E030 (-ViewRestored@TabletModePositioner@@AEAAXPEAUIApplicationView@@VShellTrackedWindowPosChanged@Tab.c)
 *     ??0?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD@Z @ 0x1804A33B8 (--0-$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityB.c)
 */

void __fastcall TabletModePositioner::ShellTrackedWindowPosChanged(
        TabletModePositioner *this,
        IApplicationView *view,
        int shellControlledPosition,
        Geometry::CRect *rectFinal,
        TRACKED_WINDOW_STATE windowState)
{
  Microsoft::WRL::ComPtr<ITabletModePositionerManagerPriv> *p_m_tabletModePositionerManager; // rdi
  IApplicationView *v10; // rdx
  HWND WindowForView; // rax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *ptr; // rcx
  TabletModePositioner *v13; // rcx
  wil::details::static_lazy<WindowManagementLogging> *v14; // rcx
  const _TlgProvider_t *m_providerHandle; // rcx
  HRESULT v16; // edx
  TabletModeTraceLogging::ShellTrackedWindowPosChanged pCallbackParam; // [rsp+30h] [rbp-D0h] BYREF
  TabletModeTraceLogging::ShellTrackedWindowPosChanged activity; // [rsp+170h] [rbp+70h] BYREF
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+2B0h] [rbp+1B0h] BYREF

  if ( LODWORD(this->_rgPublish._celemCapacity) != 2 )
  {
    p_m_tabletModePositionerManager = &this[-1].m_tabletModePositionerManager;
    if ( (unsigned __int8)TabletModePositioner::IsTabletMode((TabletModePositioner *)((char *)this - 120)) )
    {
      WindowForView = ApplicationViewHelpers::GetWindowForView(v10);
      if ( !GetPropW(WindowForView, (LPCWSTR)0xA91D) )
      {
        ptr = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this->m_screenManager.ptr_;
        if ( ptr
          && (unsigned int)SHIsSameObject_4(
                             ptr,
                             (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)view)
          && EqualRect((const RECT *)&this->m_positionAdjustmentHistory, rectFinal) )
        {
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_screenManager);
          SetRectEmpty((LPRECT)&this->m_positionAdjustmentHistory);
        }
        else
        {
          activity.m_callbackHolder.m_ppThreadList = 0LL;
          activity.m_callbackHolder.m_pNext = 0LL;
          activity.m_callbackHolder.m_threadId = 0;
          activity.m_callbackHolder.m_pCallback = &activity;
          activity.m_callbackHolder.m_pCallContext = &activity.m_activityData.m_callContext;
          activity.m_pActivityData = &activity.m_activityData;
          wil::ActivityBase<WindowManagementLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>(
            (wil::ActivityBase<MTCUILogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MTCUILogging,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_activityData,
            "ShellTrackedWindowPosChanged");
          activity.m_sharedActivityData.m_pCopy = 0LL;
          activity.__vftable = (TabletModeTraceLogging::ShellTrackedWindowPosChanged_vtbl *)TabletModeTraceLogging::ShellTrackedWindowPosChanged::`vftable';
          TabletModeTraceLogging::ShellTrackedWindowPosChanged::StartActivity(
            &activity,
            view,
            shellControlledPosition,
            rectFinal,
            windowState);
          if ( TabletModePositioner::IsWindowStateStale(v13, view, rectFinal, windowState) )
          {
            TabletModeTraceLogging::ShellTrackedWindowPosChanged::StaleState(&activity);
          }
          else if ( windowState )
          {
            if ( windowState == TWS_MAXIMIZED )
            {
              pCallbackParam.__vftable = (TabletModeTraceLogging::ShellTrackedWindowPosChanged_vtbl *)wil::ActivityBase<WindowManagementLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::`vftable';
              wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
                &pCallbackParam.m_callbackHolder,
                &pCallbackParam,
                0LL,
                1);
              pCallbackParam.m_pActivityData = &pCallbackParam.m_activityData;
              wil::ActivityBase<WindowManagementLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>(
                (wil::ActivityBase<MTCUILogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MTCUILogging,_TlgReflectorTag_Param0IsProviderType> *)&pCallbackParam.m_activityData,
                0LL);
              pCallbackParam.m_sharedActivityData.m_pCopy = 0LL;
              wil::ActivityBase<WindowManagementLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::operator=(
                &pCallbackParam,
                &activity);
              pCallbackParam.__vftable = (TabletModeTraceLogging::ShellTrackedWindowPosChanged_vtbl *)TabletModeTraceLogging::ShellTrackedWindowPosChanged::`vftable';
              m_providerHandle = wil::details::static_lazy<WindowManagementLogging>::get(
                                   v14,
                                   (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)->m_providerHandle;
              if ( m_providerHandle->LevelPlus1 > 5 )
                TlgWrite(m_providerHandle, asc_1805BB9A8, &pCallbackParam.m_pActivityData->m_Id, 0LL, 2u, &pData);
              TabletModeTraceLogging::ShellTrackedWindowPosChanged::~ShellTrackedWindowPosChanged(&pCallbackParam);
            }
            else if ( windowState == TWS_MINIMIZED )
            {
              pCallbackParam.__vftable = (TabletModeTraceLogging::ShellTrackedWindowPosChanged_vtbl *)wil::ActivityBase<WindowManagementLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::`vftable';
              wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
                &pCallbackParam.m_callbackHolder,
                &pCallbackParam,
                0LL,
                1);
              pCallbackParam.m_pActivityData = &pCallbackParam.m_activityData;
              wil::ActivityBase<WindowManagementLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>(
                (wil::ActivityBase<MTCUILogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MTCUILogging,_TlgReflectorTag_Param0IsProviderType> *)&pCallbackParam.m_activityData,
                0LL);
              pCallbackParam.m_sharedActivityData.m_pCopy = 0LL;
              wil::ActivityBase<WindowManagementLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::operator=(
                &pCallbackParam,
                &activity);
              pCallbackParam.__vftable = (TabletModeTraceLogging::ShellTrackedWindowPosChanged_vtbl *)TabletModeTraceLogging::ShellTrackedWindowPosChanged::`vftable';
              TabletModePositioner::ViewMinimized(
                (TabletModePositioner *)p_m_tabletModePositionerManager,
                view,
                &pCallbackParam);
            }
          }
          else
          {
            pCallbackParam.__vftable = (TabletModeTraceLogging::ShellTrackedWindowPosChanged_vtbl *)wil::ActivityBase<WindowManagementLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::`vftable';
            wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
              &pCallbackParam.m_callbackHolder,
              &pCallbackParam,
              0LL,
              1);
            pCallbackParam.m_pActivityData = &pCallbackParam.m_activityData;
            wil::ActivityBase<WindowManagementLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>(
              (wil::ActivityBase<MTCUILogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MTCUILogging,_TlgReflectorTag_Param0IsProviderType> *)&pCallbackParam.m_activityData,
              0LL);
            pCallbackParam.m_sharedActivityData.m_pCopy = 0LL;
            wil::ActivityBase<WindowManagementLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::operator=(
              &pCallbackParam,
              &activity);
            pCallbackParam.__vftable = (TabletModeTraceLogging::ShellTrackedWindowPosChanged_vtbl *)TabletModeTraceLogging::ShellTrackedWindowPosChanged::`vftable';
            TabletModePositioner::ViewRestored(
              (TabletModePositioner *)p_m_tabletModePositionerManager,
              view,
              &pCallbackParam);
          }
          if ( TabletModePositioner::IsOldFullScreenView(
                 (TabletModePositioner *)p_m_tabletModePositionerManager,
                 (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)view) )
          {
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&p_m_tabletModePositionerManager[27]);
          }
          wil::ActivityBase<WindowManagementLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v16);
          TabletModeTraceLogging::ShellTrackedWindowPosChanged::~ShellTrackedWindowPosChanged(&activity);
        }
      }
    }
  }
}
