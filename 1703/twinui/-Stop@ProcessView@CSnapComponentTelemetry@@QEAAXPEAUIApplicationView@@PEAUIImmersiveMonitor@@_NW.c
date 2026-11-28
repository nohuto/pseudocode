/*
 * XREFs of ?Stop@ProcessView@CSnapComponentTelemetry@@QEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@_NW4SnappedWindowOcclusionModel@@2@Z @ 0x180428E0C
 * Callers:
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z @ 0x180429954 (-_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _TlgCreateSz @ 0x18004E4BC (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18004E728 (_TlgCreateWsz.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180092004 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800927F0 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z @ 0x180092884 (-CensorAppID@SQM@@YAPEBGPEBG@Z.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?zInternalStop@?$ActivityBase@VModernShareLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180187640 (-zInternalStop@-$ActivityBase@VModernShareLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     ?GetViewName@ApplicationViewTraceLoggingHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z @ 0x1804EA4E4 (-GetViewName@ApplicationViewTraceLoggingHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z.c)
 */

void __fastcall CSnapComponentTelemetry::ProcessView::Stop(
        CSnapComponentTelemetry::ProcessView *this,
        IApplicationView *pView,
        IImmersiveMonitor *pMonitor,
        bool fSnapped,
        DWORD occlusionModel,
        bool fUnoccluded)
{
  IApplicationView_vtbl *v9; // rax
  IImmersiveMonitor_vtbl *v10; // rax
  IApplicationView_vtbl *v11; // rax
  wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rax
  int m_result; // ecx
  wil::StoredFailureInfo *p_m_failure; // rdi
  wil::details::static_lazy<WindowManagementLogging> *v15; // rcx
  WindowManagementLogging *v16; // rax
  const _TlgProvider_t *m_providerHandle; // r14
  const char *pszFile; // rdx
  const char *pszModule; // rdx
  const wchar_t *pszMessage; // rdx
  const char *pszCallContext; // rdx
  const char *contextName; // rdx
  const char *v23; // rdx
  ARRANGEMENT_BASED_VIEW_STATE failureId; // ecx
  const char *pszFunction; // rdx
  wchar_t *pszStringData; // rdx
  const wchar_t *v27; // rax
  const _TlgProvider_t *v28; // rdi
  HRESULT v29; // ecx
  DWORD CurrentThreadId; // eax
  wchar_t *v31; // rdx
  const wchar_t *v32; // rax
  ARRANGEMENT_BASED_VIEW_STATE state; // [rsp+30h] [rbp-D0h] BYREF
  ARRANGEMENT_BASED_VIEW_STATE v34; // [rsp+34h] [rbp-CCh] BYREF
  int cFailureCount; // [rsp+38h] [rbp-C8h] BYREF
  DWORD v36; // [rsp+3Ch] [rbp-C4h] BYREF
  ARRANGEMENT_BASED_VIEW_STATE v37; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int ulIdentity; // [rsp+44h] [rbp-BCh] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewArrangePosition> spPosition; // [rsp+48h] [rbp-B8h] BYREF
  HRESULT hr; // [rsp+50h] [rbp-B0h] BYREF
  wil::FailureType type; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int threadId; // [rsp+58h] [rbp-A8h] BYREF
  int contextId; // [rsp+5Ch] [rbp-A4h] BYREF
  int v44; // [rsp+60h] [rbp-A0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppUserModelId; // [rsp+68h] [rbp-98h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszViewName; // [rsp+80h] [rbp-80h] BYREF
  Geometry::CRect rcWorkArea; // [rsp+98h] [rbp-68h] BYREF
  Geometry::CRect rcPosition; // [rsp+A8h] [rbp-58h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[19]; // [rsp+C0h] [rbp-40h] BYREF
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+1F0h] [rbp+F0h] BYREF
  _EVENT_DATA_DESCRIPTOR v51; // [rsp+200h] [rbp+100h] BYREF
  unsigned int *p_ulIdentity; // [rsp+210h] [rbp+110h]
  __int64 v53; // [rsp+218h] [rbp+118h]
  Geometry::CRect *p_rcWorkArea; // [rsp+220h] [rbp+120h]
  __int64 v55; // [rsp+228h] [rbp+128h]
  int *p_top; // [rsp+230h] [rbp+130h]
  __int64 v57; // [rsp+238h] [rbp+138h]
  int *p_right; // [rsp+240h] [rbp+140h]
  __int64 v59; // [rsp+248h] [rbp+148h]
  int *p_bottom; // [rsp+250h] [rbp+150h]
  __int64 v61; // [rsp+258h] [rbp+158h]
  bool *v62; // [rsp+260h] [rbp+160h]
  __int64 v63; // [rsp+268h] [rbp+168h]
  DWORD *v64; // [rsp+270h] [rbp+170h]
  __int64 v65; // [rsp+278h] [rbp+178h]
  bool *p_fUnoccluded; // [rsp+280h] [rbp+180h]
  __int64 v67; // [rsp+288h] [rbp+188h]
  ARRANGEMENT_BASED_VIEW_STATE *v68; // [rsp+290h] [rbp+190h]
  __int64 v69; // [rsp+298h] [rbp+198h]
  Geometry::CRect *p_rcPosition; // [rsp+2A0h] [rbp+1A0h]
  __int64 v71; // [rsp+2A8h] [rbp+1A8h]
  int *v72; // [rsp+2B0h] [rbp+1B0h]
  __int64 v73; // [rsp+2B8h] [rbp+1B8h]
  int *v74; // [rsp+2C0h] [rbp+1C0h]
  __int64 v75; // [rsp+2C8h] [rbp+1C8h]
  int *v76; // [rsp+2D0h] [rbp+1D0h]
  __int64 v77; // [rsp+2D8h] [rbp+1D8h]
  bool v78; // [rsp+358h] [rbp+258h] BYREF

  v78 = fSnapped;
  memset(&spszViewName, 0, sizeof(spszViewName));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszViewName);
  spszViewName._cchStringData = -1LL;
  spszViewName._cchStringDataCapacity = -1LL;
  ApplicationViewTraceLoggingHelpers::GetViewName(pView, &spszViewName._pszStringData);
  memset(&spszAppUserModelId, 0, sizeof(spszAppUserModelId));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppUserModelId);
  v9 = pView->__vftable;
  spszAppUserModelId._cchStringData = -1LL;
  spszAppUserModelId._cchStringDataCapacity = -1LL;
  v9->GetAppUserModelId(pView, &spszAppUserModelId._pszStringData);
  pMonitor->GetIdentity(pMonitor, &ulIdentity);
  v10 = pMonitor->__vftable;
  *(_QWORD *)&rcWorkArea.left = 0LL;
  *(_QWORD *)&rcWorkArea.right = 0LL;
  v10->GetWorkArea(pMonitor, &rcWorkArea);
  v11 = pView->__vftable;
  *(_QWORD *)&rcPosition.left = 0LL;
  *(_QWORD *)&rcPosition.right = 0LL;
  v11->GetExtendedFramePosition(pView, &rcPosition);
  state = ABVS_INVALID;
  spPosition.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPosition);
  if ( pView->GetPosition(pView, &GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2, (void **)&spPosition) >= 0 )
    spPosition.ptr_->GetArrangedState(spPosition.ptr_, &state);
  m_pActivityData = this->m_pActivityData;
  m_result = m_pActivityData->m_result;
  if ( m_result >= 0
    || (p_m_failure = &m_pActivityData->m_failure, m_result != m_pActivityData->m_failure.m_failureInfo.hr) )
  {
    p_m_failure = 0LL;
  }
  wil::ActivityBase<ModernShareLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)this);
  v16 = wil::details::static_lazy<WindowManagementLogging>::get(
          v15,
          (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
  if ( p_m_failure )
  {
    m_providerHandle = v16->m_providerHandle;
    if ( m_providerHandle->LevelPlus1 > 5 )
    {
      pszFile = p_m_failure->m_failureInfo.pszFile;
      hr = p_m_failure->m_failureInfo.hr;
      _TlgData[2].Ptr = (unsigned __int64)&hr;
      *(_QWORD *)&_TlgData[2].Size = 4LL;
      TlgCreateSz(&_TlgData[3], pszFile);
      pszModule = p_m_failure->m_failureInfo.pszModule;
      _TlgData[4].Ptr = (unsigned __int64)&p_m_failure->m_failureInfo.uLineNumber;
      *(_QWORD *)&_TlgData[4].Size = 4LL;
      TlgCreateSz(&_TlgData[5], pszModule);
      pszMessage = p_m_failure->m_failureInfo.pszMessage;
      type = p_m_failure->m_failureInfo.type;
      _TlgData[6].Ptr = (unsigned __int64)&type;
      *(_QWORD *)&_TlgData[6].Size = 4LL;
      TlgCreateWsz(&_TlgData[7], pszMessage);
      pszCallContext = p_m_failure->m_failureInfo.pszCallContext;
      threadId = p_m_failure->m_failureInfo.threadId;
      _TlgData[8].Ptr = (unsigned __int64)&threadId;
      *(_QWORD *)&_TlgData[8].Size = 4LL;
      TlgCreateSz(&_TlgData[9], pszCallContext);
      contextName = p_m_failure->m_failureInfo.callContextOriginating.contextName;
      contextId = p_m_failure->m_failureInfo.callContextOriginating.contextId;
      _TlgData[10].Ptr = (unsigned __int64)&contextId;
      *(_QWORD *)&_TlgData[10].Size = 4LL;
      TlgCreateSz(&_TlgData[11], contextName);
      TlgCreateWsz(&_TlgData[12], p_m_failure->m_failureInfo.callContextOriginating.contextMessage);
      v23 = p_m_failure->m_failureInfo.callContextCurrent.contextName;
      v44 = p_m_failure->m_failureInfo.callContextCurrent.contextId;
      _TlgData[13].Ptr = (unsigned __int64)&v44;
      *(_QWORD *)&_TlgData[13].Size = 4LL;
      TlgCreateSz(&_TlgData[14], v23);
      TlgCreateWsz(&_TlgData[15], p_m_failure->m_failureInfo.callContextCurrent.contextMessage);
      failureId = p_m_failure->m_failureInfo.failureId;
      pszFunction = p_m_failure->m_failureInfo.pszFunction;
      _TlgData[16].Ptr = (unsigned __int64)&v34;
      cFailureCount = p_m_failure->m_failureInfo.cFailureCount;
      v34 = failureId;
      _TlgData[17].Ptr = (unsigned __int64)&cFailureCount;
      *(_QWORD *)&_TlgData[16].Size = 4LL;
      *(_QWORD *)&_TlgData[17].Size = 4LL;
      TlgCreateSz(&_TlgData[18], pszFunction);
      pszStringData = (wchar_t *)pszStatus;
      if ( spszViewName._pszStringData )
        pszStringData = spszViewName._pszStringData;
      TlgCreateWsz(&pDesc, pszStringData);
      v27 = SQM::CensorAppID(spszAppUserModelId._pszStringData);
      TlgCreateWsz(&v51, v27);
      v53 = 4LL;
      p_rcWorkArea = &rcWorkArea;
      p_ulIdentity = &ulIdentity;
      v55 = 4LL;
      p_top = &rcWorkArea.top;
      v57 = 4LL;
      p_right = &rcWorkArea.right;
      v59 = 4LL;
      p_bottom = &rcWorkArea.bottom;
      v62 = &v78;
      v36 = occlusionModel;
      v64 = &v36;
      p_fUnoccluded = &fUnoccluded;
      v37 = state;
      v68 = &v37;
      p_rcPosition = &rcPosition;
      v72 = &rcPosition.top;
      v74 = &rcPosition.right;
      v76 = &rcPosition.bottom;
      v61 = 4LL;
      v63 = 1LL;
      v65 = 4LL;
      v67 = 1LL;
      v69 = 4LL;
      v71 = 4LL;
      v73 = 4LL;
      v75 = 4LL;
      v77 = 4LL;
      TlgWrite(
        m_providerHandle,
        (char *)&`CSnapComponentTelemetry::ProcessView::Stop'::`24'::_TlgEvent._TlgChannel,
        &this->m_pActivityData->m_Id,
        0LL,
        0x22u,
        _TlgData);
    }
  }
  else
  {
    v28 = v16->m_providerHandle;
    if ( v28->LevelPlus1 > 5 )
    {
      v29 = this->m_pActivityData->m_result;
      _TlgData[2].Ptr = (unsigned __int64)&v37;
      v37 = v29;
      *(_QWORD *)&_TlgData[2].Size = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v31 = (wchar_t *)pszStatus;
      *(_QWORD *)&_TlgData[3].Size = 4LL;
      v36 = CurrentThreadId;
      _TlgData[3].Ptr = (unsigned __int64)&v36;
      if ( spszViewName._pszStringData )
        v31 = spszViewName._pszStringData;
      TlgCreateWsz(&_TlgData[4], v31);
      v32 = SQM::CensorAppID(spszAppUserModelId._pszStringData);
      TlgCreateWsz(&_TlgData[5], v32);
      *(_QWORD *)&_TlgData[6].Size = 4LL;
      _TlgData[7].Ptr = (unsigned __int64)&rcWorkArea;
      _TlgData[6].Ptr = (unsigned __int64)&ulIdentity;
      _TlgData[8].Ptr = (unsigned __int64)&rcWorkArea.top;
      *(_QWORD *)&_TlgData[7].Size = 4LL;
      _TlgData[9].Ptr = (unsigned __int64)&rcWorkArea.right;
      *(_QWORD *)&_TlgData[8].Size = 4LL;
      _TlgData[10].Ptr = (unsigned __int64)&rcWorkArea.bottom;
      _TlgData[11].Ptr = (unsigned __int64)&v78;
      cFailureCount = occlusionModel;
      _TlgData[12].Ptr = (unsigned __int64)&cFailureCount;
      _TlgData[13].Ptr = (unsigned __int64)&fUnoccluded;
      v34 = state;
      _TlgData[14].Ptr = (unsigned __int64)&v34;
      _TlgData[15].Ptr = (unsigned __int64)&rcPosition;
      _TlgData[16].Ptr = (unsigned __int64)&rcPosition.top;
      _TlgData[17].Ptr = (unsigned __int64)&rcPosition.right;
      _TlgData[18].Ptr = (unsigned __int64)&rcPosition.bottom;
      *(_QWORD *)&_TlgData[9].Size = 4LL;
      *(_QWORD *)&_TlgData[10].Size = 4LL;
      *(_QWORD *)&_TlgData[11].Size = 1LL;
      *(_QWORD *)&_TlgData[12].Size = 4LL;
      *(_QWORD *)&_TlgData[13].Size = 1LL;
      *(_QWORD *)&_TlgData[14].Size = 4LL;
      *(_QWORD *)&_TlgData[15].Size = 4LL;
      *(_QWORD *)&_TlgData[16].Size = 4LL;
      *(_QWORD *)&_TlgData[17].Size = 4LL;
      *(_QWORD *)&_TlgData[18].Size = 4LL;
      TlgWrite(
        v28,
        (char *)&`CSnapComponentTelemetry::ProcessView::Stop'::`33'::_TlgEvent._TlgChannel,
        &this->m_pActivityData->m_Id,
        0LL,
        0x13u,
        _TlgData);
    }
  }
  if ( this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&this->m_callbackHolder);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPosition);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppUserModelId);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszViewName);
}
