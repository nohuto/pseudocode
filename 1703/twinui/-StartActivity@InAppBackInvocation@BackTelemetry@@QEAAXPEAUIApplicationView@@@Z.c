/*
 * XREFs of ?StartActivity@InAppBackInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z @ 0x18041F0D0
 * Callers:
 *     ?RuntimeClassInitialize@WinRTInAppBackHandler@@QEAAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z @ 0x18041EEA4 (-RuntimeClassInitialize@WinRTInAppBackHandler@@QEAAJPEAUIApplicationView@@PEAUIInAppBackHandlerN.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18004D2C4 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     _TlgKeywordOn @ 0x18004E350 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x18004E728 (_TlgCreateWsz.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180091EF0 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800927F0 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     ?zInternalStart@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800F9068 (-zInternalStart@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800FE1D0 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CensorAppID@VirtualDesktopTelemetry@VirtualDesktop@@CAPEBGPEBG@Z @ 0x18041B728 (-CensorAppID@VirtualDesktopTelemetry@VirtualDesktop@@CAPEBGPEBG@Z.c)
 */

void __fastcall BackTelemetry::InAppBackInvocation::StartActivity(
        BackTelemetry::InAppBackInvocation *this,
        IApplicationView *view)
{
  WindowManagementLogging *v4; // rax
  wil::details::static_lazy<WindowManagementLogging> *v5; // rcx
  WindowManagementLogging *v6; // rax
  const _TlgProvider_t *m_providerHandle; // rdi
  DWORD CurrentThreadId; // eax
  wchar_t *pszStringData; // rcx
  const wchar_t *v10; // rax
  const _GUID *v11; // rax
  DWORD v12; // [rsp+30h] [rbp-19h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > appId; // [rsp+38h] [rbp-11h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[4]; // [rsp+50h] [rbp+7h] BYREF

  v4 = wil::details::static_lazy<WindowManagementLogging>::get(
         (wil::details::static_lazy<WindowManagementLogging> *)this,
         (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
  if ( wil::TraceLoggingProvider::IsEnabled_(v4) )
  {
    memset(&appId, 0, sizeof(appId));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appId);
    appId._cchStringData = -1LL;
    appId._cchStringDataCapacity = -1LL;
    view->GetAppUserModelId(view, (wchar_t **)&appId);
    wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
    v6 = wil::details::static_lazy<WindowManagementLogging>::get(
           v5,
           (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
    m_providerHandle = v6->m_providerHandle;
    if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v6->m_providerHandle, 0x200000000000uLL) )
    {
      CurrentThreadId = GetCurrentThreadId();
      _TlgData[2].Reserved = 0;
      pszStringData = (wchar_t *)pszStatus;
      v12 = CurrentThreadId;
      _TlgData[2].Ptr = (unsigned __int64)&v12;
      _TlgData[2].Size = 4;
      if ( appId._pszStringData )
        pszStringData = appId._pszStringData;
      v10 = VirtualDesktop::VirtualDesktopTelemetry::CensorAppID(pszStringData);
      TlgCreateWsz(&_TlgData[3], v10);
      v11 = wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)this);
      TlgWrite(
        m_providerHandle,
        (char *)&`BackTelemetry::InAppBackInvocation::StartActivity'::`9'::_TlgEvent._TlgChannel,
        &this->m_pActivityData->m_Id,
        v11,
        4u,
        _TlgData);
    }
    if ( !this->m_callbackHolder.m_threadId )
      wil::details::ThreadFailureCallbackHolder::StartWatching(&this->m_callbackHolder);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appId);
  }
}
