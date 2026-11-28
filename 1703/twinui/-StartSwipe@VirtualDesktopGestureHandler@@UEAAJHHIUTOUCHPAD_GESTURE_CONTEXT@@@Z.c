/*
 * XREFs of ?StartSwipe@VirtualDesktopGestureHandler@@UEAAJHHIUTOUCHPAD_GESTURE_CONTEXT@@@Z @ 0x18048BCD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??$Start@$$V@VirtualDesktopPTPGestureActivity@VirtualDesktopTelemetry@VirtualDesktop@@SA?AV012@XZ @ 0x18048910C (--$Start@$$V@VirtualDesktopPTPGestureActivity@VirtualDesktopTelemetry@VirtualDesktop@@SA-AV012@X.c)
 *     ??$make_unique_nothrow@VVirtualDesktopGestureContext@@AEAUtagSIZE@@PEAUIVirtualDesktopManagerInternal@@PEAUISwitchThumbnailDeviceManager@@PEAUIApplicationViewCollection@@PEAUIImmersiveSettingsCache@@PEAUIImmersiveMonitorManager@@@wil@@YA?AV?$unique_ptr@VVirtualDesktopGestureContext@@U?$default_delete@VVirtualDesktopGestureContext@@@wistd@@@wistd@@AEAUtagSIZE@@$$QEAPEAUIVirtualDesktopManagerInternal@@$$QEAPEAUISwitchThumbnailDeviceManager@@$$QEAPEAUIApplicationViewCollection@@$$QEAPEAUIImmersiveSettingsCache@@$$QEAPEAUIImmersiveMonitorManager@@@Z @ 0x18048913C (--$make_unique_nothrow@VVirtualDesktopGestureContext@@AEAUtagSIZE@@PEAUIVirtualDesktopManagerInt.c)
 *     ??1VirtualDesktopPTPGestureActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAA@XZ @ 0x1804896B4 (--1VirtualDesktopPTPGestureActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAA@XZ.c)
 *     ??4VirtualDesktopPTPGestureActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAAEAV012@$$QEAV012@@Z @ 0x1804896DC (--4VirtualDesktopPTPGestureActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAAEAV012@$$QEAV01.c)
 *     ??_GVirtualDesktopGestureContext@@QEAAPEAXI@Z @ 0x180489B68 (--_GVirtualDesktopGestureContext@@QEAAPEAXI@Z.c)
 *     ?Cleanup@VirtualDesktopGestureHandler@@UEAAXXZ @ 0x180489DA0 (-Cleanup@VirtualDesktopGestureHandler@@UEAAXXZ.c)
 *     ?DismissContextMenuIfPresent@VirtualDesktopGestureHandler@@AEAAXXZ @ 0x18048A8E0 (-DismissContextMenuIfPresent@VirtualDesktopGestureHandler@@AEAAXXZ.c)
 *     ?Initialize@VirtualDesktopGestureContext@@QEAAJXZ @ 0x18048AC40 (-Initialize@VirtualDesktopGestureContext@@QEAAJXZ.c)
 *     ?TransferToMember@VirtualDesktopPTPGestureActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAA?AV123@XZ @ 0x18048C450 (-TransferToMember@VirtualDesktopPTPGestureActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAA-.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=3
__int64 __fastcall VirtualDesktopGestureHandler::StartSwipe(
        VirtualDesktopGestureHandler *this,
        __int64 __formal,
        bool a3,
        UINT32 pointerId)
{
  unsigned int LastError; // edi
  VirtualDesktopGestureHandler *v7; // rcx
  const char *v8; // r9
  unsigned int v9; // edx
  VirtualDesktopGestureContext *v10; // rbx
  HRESULT v11; // eax
  wistd::unique_ptr<VirtualDesktopGestureContext,wistd::default_delete<VirtualDesktopGestureContext> > *p_m_gestureContext; // rdi
  VirtualDesktopGestureContext *v13; // r14
  VirtualDesktopGestureContext *v14; // rcx
  VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPTPGestureActivity *v15; // rax
  wistd::unique_ptr<VirtualDesktopGestureContext,wistd::default_delete<VirtualDesktopGestureContext> > result; // [rsp+48h] [rbp-C0h] BYREF
  IImmersiveMonitorManager *ptr; // [rsp+50h] [rbp-B8h] BYREF
  IImmersiveSettingsCache *v19; // [rsp+58h] [rbp-B0h] BYREF
  IApplicationViewCollection *v20; // [rsp+60h] [rbp-A8h] BYREF
  ISwitchThumbnailDeviceManager *v21; // [rsp+68h] [rbp-A0h] BYREF
  tagSIZE touchpadSizeHimetric; // [rsp+70h] [rbp-98h] BYREF
  tagSIZE Myptr; // [rsp+78h] [rbp-90h] BYREF
  tagPOINTER_INFO info; // [rsp+80h] [rbp-88h] BYREF
  _BYTE touchpadRect_8[24]; // [rsp+E8h] [rbp-20h] OVERLAPPED BYREF
  VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPTPGestureActivity activity; // [rsp+100h] [rbp-8h] BYREF
  VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPTPGestureActivity v27; // [rsp+248h] [rbp+140h] BYREF
  void *retaddr; // [rsp+3B0h] [rbp+2A8h]

  *(_QWORD *)&info.pointerType = -2LL;
  VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPTPGestureActivity::Start<>(
    (VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPTPGestureActivity *)&activity.m_callbackHolder,
    __formal,
    a3);
  if ( !this->m_thumbnailDeviceManager.ptr_ )
  {
    LastError = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x2CEu,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
      -2147019873);
    goto LABEL_20;
  }
  VirtualDesktopGestureHandler::Cleanup((VirtualDesktopGestureHandler *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IVirtualDesktopGestureHandlerPrivate,IVirtualDesktopGestureHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,1,0>);
  VirtualDesktopGestureHandler::DismissContextMenuIfPresent(v7);
  if ( !GetPointerInfo(pointerId, (POINTER_INFO *)&info.frameId) )
  {
    v9 = 725;
LABEL_7:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  v9,
                  "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
                  v8);
    goto LABEL_20;
  }
  activity.__vftable = 0LL;
  memset(touchpadRect_8, 0, sizeof(touchpadRect_8));
  if ( !GetPointerDeviceRects(info.hwndTarget, (RECT *)touchpadRect_8, (RECT *)&touchpadRect_8[16]) )
  {
    v9 = 731;
    goto LABEL_7;
  }
  LODWORD(result._Myptr) = *(_DWORD *)&touchpadRect_8[8] - *(_DWORD *)touchpadRect_8;
  HIDWORD(result._Myptr) = *(_DWORD *)&touchpadRect_8[12] - *(_DWORD *)&touchpadRect_8[4];
  Myptr = (tagSIZE)result._Myptr;
  ptr = this->m_monitorManager.ptr_;
  v19 = this->m_settingsCache.ptr_;
  v20 = this->m_appViewCollection.ptr_;
  v21 = this->m_thumbnailDeviceManager.ptr_;
  touchpadSizeHimetric = (tagSIZE)this->m_desktopManager.ptr_;
  wil::make_unique_nothrow<VirtualDesktopGestureContext,tagSIZE &,IVirtualDesktopManagerInternal *,ISwitchThumbnailDeviceManager *,IApplicationViewCollection *,IImmersiveSettingsCache *,IImmersiveMonitorManager *>(
    &result,
    &Myptr,
    (IVirtualDesktopManagerInternal **)&touchpadSizeHimetric,
    &v21,
    &v20,
    &v19,
    &ptr);
  v10 = result._Myptr;
  if ( result._Myptr )
  {
    v11 = VirtualDesktopGestureContext::Initialize(result._Myptr);
    LastError = v11;
    if ( v11 >= 0 )
    {
      p_m_gestureContext = &this->m_gestureContext;
      if ( &this->m_gestureContext != &result )
      {
        v13 = v10;
        v10 = 0LL;
        result._Myptr = 0LL;
        v14 = p_m_gestureContext->_Myptr;
        if ( v13 != p_m_gestureContext->_Myptr )
        {
          if ( v14 )
            VirtualDesktopGestureContext::`scalar deleting destructor'(v14);
          p_m_gestureContext->_Myptr = v13;
        }
      }
      v15 = VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPTPGestureActivity::TransferToMember(
              (VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPTPGestureActivity *)&activity.m_callbackHolder,
              &v27);
      VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPTPGestureActivity::operator=(&this->m_activity, v15);
      VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPTPGestureActivity::~VirtualDesktopPTPGestureActivity(&v27);
      LastError = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x2E0u,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
        v11);
    }
  }
  else
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x2DFu,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
      -2147024882);
  }
  if ( v10 )
    VirtualDesktopGestureContext::`scalar deleting destructor'(v10);
LABEL_20:
  VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPTPGestureActivity::~VirtualDesktopPTPGestureActivity((VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPTPGestureActivity *)&activity.m_callbackHolder);
  return LastError;
}
