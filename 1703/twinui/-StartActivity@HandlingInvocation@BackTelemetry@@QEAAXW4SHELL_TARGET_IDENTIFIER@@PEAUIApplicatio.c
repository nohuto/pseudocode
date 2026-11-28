/*
 * XREFs of ?StartActivity@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@W4BACK_INVOKE_FLAGS@@@Z @ 0x18041C570
 * Callers:
 *     ?InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z @ 0x18041BF10 (-InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18004D2C4 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     _TlgKeywordOn @ 0x18004E350 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x18004E728 (_TlgCreateWsz.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180091EF0 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800920E4 (-zInternalStart@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800927F0 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800FE1D0 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CensorAppID@VirtualDesktopTelemetry@VirtualDesktop@@CAPEBGPEBG@Z @ 0x18041B728 (-CensorAppID@VirtualDesktopTelemetry@VirtualDesktop@@CAPEBGPEBG@Z.c)
 */

void __fastcall BackTelemetry::HandlingInvocation::StartActivity(
        BackTelemetry::HandlingInvocation *this,
        SHELL_TARGET_IDENTIFIER targetId,
        IApplicationView *view,
        BACK_INVOKE_FLAGS flags)
{
  unsigned __int8 v5; // si
  WindowManagementLogging *v8; // rax
  wil::details::static_lazy<WindowManagementLogging> *v9; // rcx
  WindowManagementLogging *v10; // rax
  const _TlgProvider_t *m_providerHandle; // rdi
  DWORD CurrentThreadId; // eax
  wchar_t *pszStringData; // rcx
  const wchar_t *v14; // rax
  const _GUID *v15; // rax
  DWORD v16; // [rsp+30h] [rbp-79h] BYREF
  SHELL_TARGET_IDENTIFIER v17; // [rsp+34h] [rbp-75h] BYREF
  int v18; // [rsp+38h] [rbp-71h] BYREF
  int v19; // [rsp+3Ch] [rbp-6Dh] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > appId; // [rsp+40h] [rbp-69h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[7]; // [rsp+60h] [rbp-49h] BYREF

  v5 = flags;
  v8 = wil::details::static_lazy<WindowManagementLogging>::get(
         (wil::details::static_lazy<WindowManagementLogging> *)this,
         (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
  if ( wil::TraceLoggingProvider::IsEnabled_(v8) )
  {
    memset(&appId, 0, sizeof(appId));
    if ( view )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appId);
      appId._cchStringData = -1LL;
      appId._cchStringDataCapacity = -1LL;
      view->GetAppUserModelId(view, (wchar_t **)&appId);
    }
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
    v10 = wil::details::static_lazy<WindowManagementLogging>::get(
            v9,
            (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
    m_providerHandle = v10->m_providerHandle;
    if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v10->m_providerHandle, 0x400000000000uLL) )
    {
      CurrentThreadId = GetCurrentThreadId();
      _TlgData[2].Reserved = 0;
      pszStringData = (wchar_t *)pszStatus;
      _TlgData[3].Reserved = 0;
      v16 = CurrentThreadId;
      _TlgData[2].Ptr = (unsigned __int64)&v16;
      _TlgData[3].Ptr = (unsigned __int64)&v17;
      _TlgData[2].Size = 4;
      v17 = targetId;
      if ( appId._pszStringData )
        pszStringData = appId._pszStringData;
      _TlgData[3].Size = 4;
      v14 = VirtualDesktop::VirtualDesktopTelemetry::CensorAppID(pszStringData);
      TlgCreateWsz(&_TlgData[4], v14);
      _TlgData[5].Reserved = 0;
      _TlgData[5].Ptr = (unsigned __int64)&v18;
      v18 = v5 & 3;
      _TlgData[6].Reserved = 0;
      v19 = (v5 >> 2) & 1;
      _TlgData[6].Ptr = (unsigned __int64)&v19;
      _TlgData[5].Size = 4;
      _TlgData[6].Size = 4;
      v15 = wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)this);
      TlgWrite(
        m_providerHandle,
        (char *)&`BackTelemetry::HandlingInvocation::StartActivity'::`12'::_TlgEvent._TlgChannel,
        &this->m_pActivityData->m_Id,
        v15,
        7u,
        _TlgData);
    }
    if ( !this->m_callbackHolder.m_threadId )
      wil::details::ThreadFailureCallbackHolder::StartWatching(&this->m_callbackHolder);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appId);
  }
}
