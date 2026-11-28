/*
 * XREFs of ?StartActivity@ExitCompactOverlayModeForView@OverlayModeTelemetry@@QEAAXPEAUIApplicationView@@W4CompactOverlayExitReason@2@@Z @ 0x180201338
 * Callers:
 *     ??$Start@AEAPEAUIApplicationView@@W4CompactOverlayExitReason@OverlayModeTelemetry@@@ExitCompactOverlayModeForView@OverlayModeTelemetry@@SA?AV01@AEAPEAUIApplicationView@@$$QEAW4CompactOverlayExitReason@1@@Z @ 0x1801FFA94 (--$Start@AEAPEAUIApplicationView@@W4CompactOverlayExitReason@OverlayModeTelemetry@@@ExitCompactO.c)
 * Callees:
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
 */

// Hidden C++ exception states: #wind=1
void __fastcall OverlayModeTelemetry::ExitCompactOverlayModeForView::StartActivity(
        OverlayModeTelemetry::ExitCompactOverlayModeForView *this,
        IApplicationView *view,
        OverlayModeTelemetry::CompactOverlayExitReason exitReason)
{
  wil::details::static_lazy<WindowManagementLogging> *v6; // rcx
  WindowManagementLogging *v7; // rax
  const _TlgProvider_t *m_providerHandle; // rdi
  unsigned int v9; // r10d
  const _GUID *v10; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > appID; // [rsp+38h] [rbp-69h] BYREF
  __int64 v12; // [rsp+50h] [rbp-51h]
  IApplicationView *v13; // [rsp+58h] [rbp-49h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[6]; // [rsp+60h] [rbp-41h] BYREF
  int v15; // [rsp+C0h] [rbp+1Fh]
  int v16; // [rsp+C4h] [rbp+23h]

  _TlgData[0].Ptr = -2LL;
  appID._cchStringData = 0LL;
  appID._cchStringDataCapacity = 0LL;
  v12 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&appID._cchStringData);
  appID._cchStringDataCapacity = -1LL;
  v12 = -1LL;
  if ( view->GetAppUserModelId(view, (wchar_t **)&appID._cchStringData) >= 0 )
  {
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
    v7 = wil::details::static_lazy<WindowManagementLogging>::get(
           v6,
           (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
    m_providerHandle = v7->m_providerHandle;
    if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v7->m_providerHandle, 0x400000000000uLL) )
    {
      LODWORD(appID._pszStringData) = GetCurrentThreadId();
      *(_QWORD *)&_TlgData[2].Size = &appID;
      _TlgData[3].Ptr = 4LL;
      TlgCreateWsz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[3].Size, (const wchar_t *)appID._cchStringData);
      HIDWORD(appID._pszStringData) = exitReason;
      *(_QWORD *)&_TlgData[4].Size = (char *)&appID._pszStringData + 4;
      _TlgData[5].Ptr = v9;
      v13 = view;
      *(_QWORD *)&_TlgData[5].Size = &v13;
      v15 = 8;
      v16 = 0;
      v10 = wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)this);
      TlgWrite(
        m_providerHandle,
        (char *)&`OverlayModeTelemetry::ExitCompactOverlayModeForView::StartActivity'::`9'::_TlgEvent._TlgChannel,
        &this->m_pActivityData->m_Id,
        v10,
        6u,
        (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
    }
    if ( !this->m_callbackHolder.m_threadId )
      wil::details::ThreadFailureCallbackHolder::StartWatching(&this->m_callbackHolder);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&appID._cchStringData);
}
