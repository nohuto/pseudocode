/*
 * XREFs of ?StartActivity@ApplicationViewChangedFocus@TabletModeTraceLogging@@QEAAXPEAUIApplicationView@@@Z @ 0x18045AE18
 * Callers:
 *     ?OnApplicationViewChanged@TabletModePositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18007B010 (-OnApplicationViewChanged@TabletModePositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CH.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004E728 (_TlgCreateWsz.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180091EF0 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800927F0 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800FE1D0 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?zInternalStart@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1801876FC (-zInternalStart@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?GetViewName@ApplicationViewTraceLoggingHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z @ 0x1804EA4E4 (-GetViewName@ApplicationViewTraceLoggingHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z.c)
 */

void __fastcall TabletModeTraceLogging::ApplicationViewChangedFocus::StartActivity(
        TabletModeTraceLogging::ApplicationViewChangedFocus *this,
        IApplicationView *view)
{
  wil::details::static_lazy<WindowManagementLogging> *v4; // rcx
  const _TlgProvider_t *m_providerHandle; // rbx
  DWORD CurrentThreadId; // eax
  wchar_t *pszStringData; // rdx
  const _GUID *v8; // rax
  ULONG cData; // r10d
  DWORD v10; // [rsp+30h] [rbp-19h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > viewName; // [rsp+38h] [rbp-11h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[4]; // [rsp+50h] [rbp+7h] BYREF

  memset(&viewName, 0, sizeof(viewName));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&viewName);
  viewName._cchStringData = -1LL;
  viewName._cchStringDataCapacity = -1LL;
  ApplicationViewTraceLoggingHelpers::GetViewName(view, &viewName._pszStringData);
  wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  m_providerHandle = wil::details::static_lazy<WindowManagementLogging>::get(
                       v4,
                       (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    CurrentThreadId = GetCurrentThreadId();
    _TlgData[2].Reserved = 0;
    pszStringData = (wchar_t *)pszStatus;
    v10 = CurrentThreadId;
    _TlgData[2].Ptr = (unsigned __int64)&v10;
    _TlgData[2].Size = 4;
    if ( viewName._pszStringData )
      pszStringData = viewName._pszStringData;
    TlgCreateWsz(&_TlgData[3], pszStringData);
    v8 = wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)this);
    TlgWrite(
      m_providerHandle,
      (char *)&`TabletModeTraceLogging::ApplicationViewChangedFocus::StartActivity'::`6'::_TlgEvent._TlgChannel,
      &this->m_pActivityData->m_Id,
      v8,
      cData,
      _TlgData);
  }
  if ( !this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StartWatching(&this->m_callbackHolder);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&viewName);
}
