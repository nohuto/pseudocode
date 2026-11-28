/*
 * XREFs of ?StartActivity@FSMEnterFullScreenForView@FullScreenManagerTelemetry@@QEAAXPEAUIApplicationView@@W4FULL_SCREEN_ENTER_REASON@@@Z @ 0x1802820F0
 * Callers:
 *     ?EnterFullScreenForView@CFullScreenManager@@UEAAJPEAUIApplicationView@@W4FULL_SCREEN_MODE@@W4FULL_SCREEN_ENTER_REASON@@@Z @ 0x1802817A0 (-EnterFullScreenForView@CFullScreenManager@@UEAAJPEAUIApplicationView@@W4FULL_SCREEN_MODE@@W4FUL.c)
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

void __fastcall FullScreenManagerTelemetry::FSMEnterFullScreenForView::StartActivity(
        FullScreenManagerTelemetry::FSMEnterFullScreenForView *this,
        IApplicationView *pView,
        FULL_SCREEN_ENTER_REASON enterReason)
{
  wil::details::static_lazy<WindowManagementLogging> *v6; // rcx
  WindowManagementLogging *v7; // rax
  const _TlgProvider_t *m_providerHandle; // rdi
  DWORD CurrentThreadId; // eax
  unsigned int v10; // r10d
  const _GUID *v11; // rax
  DWORD v12; // [rsp+30h] [rbp-69h] BYREF
  FULL_SCREEN_ENTER_REASON v13; // [rsp+34h] [rbp-65h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppID; // [rsp+38h] [rbp-61h] BYREF
  IApplicationView *v15; // [rsp+50h] [rbp-49h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[6]; // [rsp+60h] [rbp-39h] BYREF

  memset(&spszAppID, 0, sizeof(spszAppID));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppID);
  spszAppID._cchStringData = -1LL;
  spszAppID._cchStringDataCapacity = -1LL;
  pView->GetAppUserModelId(pView, (wchar_t **)&spszAppID);
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v7 = wil::details::static_lazy<WindowManagementLogging>::get(
         v6,
         (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
  m_providerHandle = v7->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v7->m_providerHandle, 0x400000000000uLL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    _TlgData[2].Reserved = 0;
    v12 = CurrentThreadId;
    _TlgData[2].Ptr = (unsigned __int64)&v12;
    _TlgData[2].Size = 4;
    TlgCreateWsz(&_TlgData[3], spszAppID._pszStringData);
    _TlgData[4].Reserved = 0;
    _TlgData[5].Reserved = 0;
    _TlgData[4].Ptr = (unsigned __int64)&v13;
    _TlgData[5].Ptr = (unsigned __int64)&v15;
    v13 = enterReason;
    _TlgData[4].Size = v10;
    v15 = pView;
    _TlgData[5].Size = 8;
    v11 = wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)this);
    TlgWrite(
      m_providerHandle,
      (char *)&`FullScreenManagerTelemetry::FSMEnterFullScreenForView::StartActivity'::`6'::_TlgEvent._TlgChannel,
      &this->m_pActivityData->m_Id,
      v11,
      6u,
      _TlgData);
  }
  if ( !this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StartWatching(&this->m_callbackHolder);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppID);
}
