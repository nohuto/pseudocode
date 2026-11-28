/*
 * XREFs of ?StartActivity@TMAppResize@TabletModeTelemetry@@QEAAXPEAUIAppLayout@@@Z @ 0x18046C934
 * Callers:
 *     ?Show@AppResizeView@@UEAAJAEBUtagPOINT@@@Z @ 0x18046C820 (-Show@AppResizeView@@UEAAJAEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _TlgKeywordOn @ 0x18004E350 (_TlgKeywordOn.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180091EF0 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800920E4 (-zInternalStart@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800927F0 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800FE1D0 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TabletModeTelemetry::TMAppResize::StartActivity(
        TabletModeTelemetry::TMAppResize *this,
        IAppLayout *appLayout)
{
  unsigned int v4; // ebx
  unsigned int v5; // eax
  int v6; // edi
  wil::details::static_lazy<WindowManagementLogging> *v7; // rcx
  WindowManagementLogging *v8; // rax
  const _TlgProvider_t *m_providerHandle; // rbx
  DWORD CurrentThreadId; // eax
  const _GUID *v11; // rax
  Microsoft::WRL::ComPtr<IAppLayoutItem> layoutItem; // [rsp+30h] [rbp-39h] BYREF
  DWORD v13; // [rsp+38h] [rbp-31h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[4]; // [rsp+40h] [rbp-29h] BYREF

  v4 = appLayout->GetItemCountOfType(appLayout, ALIT_APP);
  v5 = appLayout->GetItemCountOfType(appLayout, ALIT_BUFFER);
  v6 = 4;
  if ( v4 == 1 )
  {
    if ( v5 )
    {
      layoutItem.ptr_ = 0LL;
      v6 = 3;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&layoutItem);
      if ( appLayout->GetItem(appLayout, 0, &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98, (void **)&layoutItem) >= 0
        && layoutItem.ptr_->GetType(layoutItem.ptr_) == ALIT_APP )
      {
        v6 = 2;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&layoutItem);
    }
    else
    {
      v6 = 1;
    }
  }
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v8 = wil::details::static_lazy<WindowManagementLogging>::get(
         v7,
         (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
  m_providerHandle = v8->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v8->m_providerHandle, 0x400000000000uLL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    _TlgData[2].Reserved = 0;
    _TlgData[3].Reserved = 0;
    v13 = CurrentThreadId;
    _TlgData[2].Ptr = (unsigned __int64)&v13;
    _TlgData[3].Ptr = (unsigned __int64)&layoutItem;
    _TlgData[2].Size = 4;
    LODWORD(layoutItem.ptr_) = v6;
    _TlgData[3].Size = 4;
    v11 = wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)this);
    TlgWrite(
      m_providerHandle,
      (char *)&`TabletModeTelemetry::TMAppResize::StartActivity'::`20'::_TlgEvent._TlgChannel,
      &this->m_pActivityData->m_Id,
      v11,
      4u,
      _TlgData);
  }
  if ( !this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StartWatching(&this->m_callbackHolder);
}
