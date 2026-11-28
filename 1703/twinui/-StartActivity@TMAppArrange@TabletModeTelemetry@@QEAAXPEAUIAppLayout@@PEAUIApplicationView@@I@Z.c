/*
 * XREFs of ?StartActivity@TMAppArrange@TabletModeTelemetry@@QEAAXPEAUIAppLayout@@PEAUIApplicationView@@I@Z @ 0x180469D8C
 * Callers:
 *     ?Show@WindowArrangementView@@UEAAJPEAUtagRECT@@AEBUtagPOINT@@0@Z @ 0x180469730 (-Show@WindowArrangementView@@UEAAJPEAUtagRECT@@AEBUtagPOINT@@0@Z.c)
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
 *     ?ComputeRectAlignment@ImmersiveApplicationLayout@@YA?AW4RectAlignment@1@PEBUtagRECT@@00@Z @ 0x1804AE52C (-ComputeRectAlignment@ImmersiveApplicationLayout@@YA-AW4RectAlignment@1@PEBUtagRECT@@00@Z.c)
 */

void __fastcall TabletModeTelemetry::TMAppArrange::StartActivity(
        TabletModeTelemetry::TMAppArrange *this,
        IAppLayout *appLayout,
        IApplicationView *dragView,
        unsigned int windowArrangementViewSource)
{
  ImmersiveApplicationLayout::RectAlignment v7; // r14d
  wil::details::static_lazy<WindowManagementLogging> *v8; // rcx
  WindowManagementLogging *v9; // rax
  const _TlgProvider_t *m_providerHandle; // rbx
  DWORD CurrentThreadId; // eax
  const _GUID *v12; // rax
  Microsoft::WRL::ComPtr<IAppLayoutItem> appLayoutItem; // [rsp+30h] [rbp-99h] BYREF
  DWORD v14; // [rsp+38h] [rbp-91h] BYREF
  ImmersiveApplicationLayout::RectAlignment v15; // [rsp+3Ch] [rbp-8Dh] BYREF
  unsigned int layoutAppCount; // [rsp+40h] [rbp-89h] BYREF
  unsigned int appLayoutItemIndex; // [rsp+44h] [rbp-85h] BYREF
  tagRECT dragViewRect; // [rsp+48h] [rbp-81h] BYREF
  LAYOUT_ENVIRONMENT_DETAILS layoutEnv; // [rsp+58h] [rbp-71h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[6]; // [rsp+80h] [rbp-49h] BYREF
  unsigned int v21; // [rsp+148h] [rbp+7Fh] BYREF

  v21 = windowArrangementViewSource;
  v7 = None;
  layoutAppCount = appLayout->GetItemCountOfType(appLayout, ALIT_APP);
  appLayoutItem.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appLayoutItem);
  if ( appLayout->FindViewItem(appLayout, dragView, (IAppLayoutItem **)&appLayoutItem, &appLayoutItemIndex) >= 0 )
  {
    appLayoutItem.ptr_->GetRect(appLayoutItem.ptr_, ALRT_LAYOUT, &dragViewRect);
    appLayout->GetLayoutEnv(appLayout, &layoutEnv);
    v7 = ImmersiveApplicationLayout::ComputeRectAlignment(&layoutEnv.rcWorkArea, &dragViewRect, &dragViewRect);
  }
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v9 = wil::details::static_lazy<WindowManagementLogging>::get(
         v8,
         (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
  m_providerHandle = v9->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v9->m_providerHandle, 0x400000000000uLL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    _TlgData[2].Reserved = 0;
    _TlgData[3].Reserved = 0;
    _TlgData[4].Reserved = 0;
    _TlgData[5].Reserved = 0;
    v14 = CurrentThreadId;
    _TlgData[2].Ptr = (unsigned __int64)&v14;
    _TlgData[3].Ptr = (unsigned __int64)&v15;
    _TlgData[4].Ptr = (unsigned __int64)&layoutAppCount;
    _TlgData[5].Ptr = (unsigned __int64)&v21;
    _TlgData[2].Size = 4;
    v15 = v7;
    _TlgData[3].Size = 4;
    _TlgData[4].Size = 4;
    _TlgData[5].Size = 4;
    v12 = wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)this);
    TlgWrite(
      m_providerHandle,
      (char *)&`TabletModeTelemetry::TMAppArrange::StartActivity'::`9'::_TlgEvent._TlgChannel,
      &this->m_pActivityData->m_Id,
      v12,
      6u,
      _TlgData);
  }
  if ( !this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StartWatching(&this->m_callbackHolder);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appLayoutItem);
}
