/*
 * XREFs of ?StartActivity@EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAAXPEAUIApplicationView@@UtagSIZE@@W4CompactOverlayEnterStyle@2@@Z @ 0x18020116C
 * Callers:
 *     ??$Start@AEAPEAUIApplicationView@@AEBUtagSIZE@@W4CompactOverlayEnterStyle@OverlayModeTelemetry@@@EnterCompactOverlayModeForView@OverlayModeTelemetry@@SA?AV01@AEAPEAUIApplicationView@@AEBUtagSIZE@@$$QEAW4CompactOverlayEnterStyle@1@@Z @ 0x1801FFA30 (--$Start@AEAPEAUIApplicationView@@AEBUtagSIZE@@W4CompactOverlayEnterStyle@OverlayModeTelemetry@@.c)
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
void __fastcall OverlayModeTelemetry::EnterCompactOverlayModeForView::StartActivity(
        OverlayModeTelemetry::EnterCompactOverlayModeForView *this,
        IApplicationView *view,
        tagSIZE preferredSize,
        unsigned int enterStyle)
{
  int cx; // ebx
  wil::details::static_lazy<WindowManagementLogging> *v8; // rcx
  WindowManagementLogging *v9; // rax
  const _TlgProvider_t *m_providerHandle; // rsi
  unsigned int v11; // r10d
  const _GUID *v12; // rax
  DWORD CurrentThreadId; // [rsp+38h] [rbp-D0h] BYREF
  int v14; // [rsp+3Ch] [rbp-CCh] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > appID; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v16; // [rsp+58h] [rbp-B0h]
  tagSIZE v17; // [rsp+60h] [rbp-A8h]
  IApplicationView *v18; // [rsp+68h] [rbp-A0h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[8]; // [rsp+70h] [rbp-98h] BYREF
  int v20; // [rsp+F0h] [rbp-18h]
  int v21; // [rsp+F4h] [rbp-14h]

  _TlgData[0].Ptr = -2LL;
  cx = preferredSize.cx;
  v17 = preferredSize;
  appID._cchStringData = 0LL;
  appID._cchStringDataCapacity = 0LL;
  v16 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&appID._cchStringData);
  appID._cchStringDataCapacity = -1LL;
  v16 = -1LL;
  if ( view->GetAppUserModelId(view, (wchar_t **)&appID._cchStringData) >= 0 )
  {
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
    v9 = wil::details::static_lazy<WindowManagementLogging>::get(
           v8,
           (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
    m_providerHandle = v9->m_providerHandle;
    if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v9->m_providerHandle, 0x400000000000uLL) )
    {
      CurrentThreadId = GetCurrentThreadId();
      *(_QWORD *)&_TlgData[2].Size = &CurrentThreadId;
      _TlgData[3].Ptr = 4LL;
      TlgCreateWsz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[3].Size, (const wchar_t *)appID._cchStringData);
      v14 = cx;
      *(_QWORD *)&_TlgData[4].Size = &v14;
      _TlgData[5].Ptr = v11;
      appID._pszStringData = (wchar_t *)__PAIR64__(enterStyle, v17.cy);
      *(_QWORD *)&_TlgData[5].Size = &appID;
      _TlgData[6].Ptr = v11;
      *(_QWORD *)&_TlgData[6].Size = (char *)&appID._pszStringData + 4;
      _TlgData[7].Ptr = v11;
      v18 = view;
      *(_QWORD *)&_TlgData[7].Size = &v18;
      v20 = 8;
      v21 = 0;
      v12 = wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)this);
      TlgWrite(
        m_providerHandle,
        (char *)&`OverlayModeTelemetry::EnterCompactOverlayModeForView::StartActivity'::`9'::_TlgEvent._TlgChannel,
        &this->m_pActivityData->m_Id,
        v12,
        8u,
        (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
    }
    if ( !this->m_callbackHolder.m_threadId )
      wil::details::ThreadFailureCallbackHolder::StartWatching(&this->m_callbackHolder);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&appID._cchStringData);
}
