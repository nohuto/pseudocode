/*
 * XREFs of ?StartActivity@ShowWindowAttempted@TabletModeTraceLogging@@QEAAXPEAUIApplicationView@@PEAUHWND__@@I@Z @ 0x18045B4D0
 * Callers:
 *     ?ShowWindowAttempted@TabletModePositioner@@UEAAXPEAUHWND__@@IPEAK@Z @ 0x18045A860 (-ShowWindowAttempted@TabletModePositioner@@UEAAXPEAUHWND__@@IPEAK@Z.c)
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

void __fastcall TabletModeTraceLogging::ShowWindowAttempted::StartActivity(
        TabletModeTraceLogging::ShowWindowAttempted *this,
        IApplicationView *view,
        HWND__ *window,
        unsigned int showCommand)
{
  wchar_t *pszStringData; // rdi
  wil::details::static_lazy<WindowManagementLogging> *v8; // rcx
  const _TlgProvider_t *m_providerHandle; // rsi
  DWORD CurrentThreadId; // eax
  const wchar_t *v11; // rdx
  unsigned int v12; // r10d
  const _GUID *v13; // rax
  DWORD v14; // [rsp+30h] [rbp-79h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > viewName; // [rsp+38h] [rbp-71h] BYREF
  HWND__ *v16; // [rsp+50h] [rbp-59h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[6]; // [rsp+60h] [rbp-49h] BYREF
  unsigned int v18; // [rsp+128h] [rbp+7Fh] BYREF

  v18 = showCommand;
  pszStringData = 0LL;
  memset(&viewName, 0, sizeof(viewName));
  if ( view )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&viewName);
    viewName._cchStringData = -1LL;
    viewName._cchStringDataCapacity = -1LL;
    ApplicationViewTraceLoggingHelpers::GetViewName(view, &viewName._pszStringData);
    pszStringData = viewName._pszStringData;
  }
  wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  m_providerHandle = wil::details::static_lazy<WindowManagementLogging>::get(
                       v8,
                       (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    CurrentThreadId = GetCurrentThreadId();
    _TlgData[2].Reserved = 0;
    v11 = pszStatus;
    v14 = CurrentThreadId;
    _TlgData[2].Ptr = (unsigned __int64)&v14;
    if ( pszStringData )
      v11 = pszStringData;
    _TlgData[2].Size = 4;
    TlgCreateWsz(&_TlgData[3], v11);
    _TlgData[4].Reserved = 0;
    _TlgData[5].Reserved = 0;
    _TlgData[4].Ptr = (unsigned __int64)&v16;
    _TlgData[5].Ptr = (unsigned __int64)&v18;
    v16 = window;
    _TlgData[4].Size = 8;
    _TlgData[5].Size = v12;
    v13 = wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)this);
    TlgWrite(
      m_providerHandle,
      (char *)&`TabletModeTraceLogging::ShowWindowAttempted::StartActivity'::`9'::_TlgEvent._TlgChannel,
      &this->m_pActivityData->m_Id,
      v13,
      6u,
      _TlgData);
  }
  if ( !this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StartWatching(&this->m_callbackHolder);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&viewName);
}
