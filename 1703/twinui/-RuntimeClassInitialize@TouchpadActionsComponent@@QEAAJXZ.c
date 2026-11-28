/*
 * XREFs of ?RuntimeClassInitialize@TouchpadActionsComponent@@QEAAJXZ @ 0x18009978C
 * Callers:
 *     ??$MakeAndInitialize@VTouchpadActionsComponent@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180097AF0 (--$MakeAndInitialize@VTouchpadActionsComponent@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUn.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x180076818 (-InternalRelease@-$ComPtr@UIVirtualDesktopFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800799D0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?TouchpadActionsGestureHandler_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180098E40 (-TouchpadActionsGestureHandler_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?TouchpadActionsManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180098F90 (-TouchpadActionsManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$MakeAndInitialize@VTouchpadVolumeGestureHandler@@UITouchpadGesture@@@Details@WRL@Microsoft@@YAJPEAPEAUITouchpadGesture@@@Z @ 0x180099454 (--$MakeAndInitialize@VTouchpadVolumeGestureHandler@@UITouchpadGesture@@@Details@WRL@Microsoft@@Y.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800B6954 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TouchpadActionsComponent::RuntimeClassInitialize(TouchpadActionsComponent *this)
{
  Microsoft::WRL::ComPtr<ITouchpadActionsGestureHandler> *p_m_touchpadGestureHandler; // r14
  ITouchpadActionsGestureHandler *ptr; // rcx
  int v4; // edi
  CCriticalFailureHandler *v5; // r9
  const _GUID *v6; // rcx
  CCriticalFailureHandler *v7; // r9
  Microsoft::WRL::ComPtr<ITouchpadVolumeGestureHandler> *p_m_touchpadVolumeGestureHandler; // rdi
  ITouchpadVolumeGestureHandler *v9; // rcx
  HRESULT v10; // eax
  HRESULT v11; // ebx
  HRESULT v12; // eax
  CCriticalFailureHandler *v13; // r9
  CCriticalFailureHandler *v14; // r9
  unsigned int v16; // ebx
  unsigned int v17; // edx
  unsigned __int64 *v18; // [rsp+28h] [rbp-21h]
  unsigned __int64 *v19; // [rsp+28h] [rbp-21h]
  unsigned __int64 *v20; // [rsp+28h] [rbp-21h]
  unsigned __int64 *v21; // [rsp+28h] [rbp-21h]
  Microsoft::WRL::ComPtr<ITaskService> __hrRet[2]; // [rsp+30h] [rbp-19h] BYREF
  CImmersiveShellComponent::ISC_SERVICE touchpadActionsComponentServices[2]; // [rsp+40h] [rbp-9h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+5Fh]

  p_m_touchpadGestureHandler = &this->m_touchpadGestureHandler;
  ptr = this->m_touchpadGestureHandler.ptr_;
  if ( ptr )
  {
    p_m_touchpadGestureHandler->ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v4 = 37;
  LODWORD(__hrRet[0].ptr_) = TouchpadActionsGestureHandler_CreateInstance(
                               (const _GUID *)ptr,
                               (void **)&p_m_touchpadGestureHandler->ptr_);
  if ( CRVPrivate::_VerifyCriticalResult(
         (HRESULT *)__hrRet,
         L"shell\\twinui\\touchpadactions\\lib\\touchpadactionscomponent.cpp",
         0x25u,
         v5,
         0LL,
         v18) )
  {
    Microsoft::WRL::ComPtr<IVirtualDesktopFactory>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktopFactory> *)&this->m_touchpadActionsManager);
    v4 = 38;
    LODWORD(__hrRet[0].ptr_) = TouchpadActionsManager_CreateInstance(v6, (void **)&this->m_touchpadActionsManager.ptr_);
    if ( CRVPrivate::_VerifyCriticalResult(
           (HRESULT *)__hrRet,
           L"shell\\twinui\\touchpadactions\\lib\\touchpadactionscomponent.cpp",
           0x26u,
           v7,
           0LL,
           v19) )
    {
      p_m_touchpadVolumeGestureHandler = &this->m_touchpadVolumeGestureHandler;
      v9 = this->m_touchpadVolumeGestureHandler.ptr_;
      if ( v9 )
      {
        p_m_touchpadVolumeGestureHandler->ptr_ = 0LL;
        v9->Release(v9);
      }
      p_m_touchpadVolumeGestureHandler->ptr_ = 0LL;
      __hrRet[0].ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(__hrRet);
      v10 = Microsoft::WRL::Details::MakeAndInitialize<TouchpadVolumeGestureHandler,ITouchpadGesture>((ITouchpadGesture **)__hrRet);
      v11 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0xD9u,
          "shell\\twinui\\touchpadactions\\lib\\touchpadvolumegesturehandler.cpp",
          v10);
      }
      else
      {
        v12 = __hrRet[0].ptr_->QueryInterface(
                __hrRet[0].ptr_,
                &GUID_1d8f3ed0_02cb_4293_b8c9_a723f7a434a8,
                (void **)&this->m_touchpadVolumeGestureHandler);
        v11 = v12;
        if ( v12 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0xDAu,
            "shell\\twinui\\touchpadactions\\lib\\touchpadvolumegesturehandler.cpp",
            v12);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(__hrRet);
      LODWORD(__hrRet[0].ptr_) = v11;
      if ( !CRVPrivate::_VerifyCriticalResult(
              (HRESULT *)__hrRet,
              L"shell\\twinui\\touchpadactions\\lib\\touchpadactionscomponent.cpp",
              0x27u,
              v13,
              0LL,
              v20) )
      {
        v16 = (unsigned int)__hrRet[0].ptr_;
        if ( SLODWORD(__hrRet[0].ptr_) >= 0 )
          return v16;
        v17 = 39;
        goto LABEL_15;
      }
      touchpadActionsComponentServices[0].punk = p_m_touchpadGestureHandler->ptr_;
      *(_QWORD *)&touchpadActionsComponentServices[0].dwCookie = 0LL;
      touchpadActionsComponentServices[1].punk = p_m_touchpadVolumeGestureHandler->ptr_;
      touchpadActionsComponentServices[0].guidService = *(_GUID *)&SID_TouchpadActionsGestureHandler.Revision;
      *(_QWORD *)&touchpadActionsComponentServices[1].dwCookie = 0LL;
      touchpadActionsComponentServices[1].guidService = *(_GUID *)&SID_TouchpadVolumeGestureHandler.Revision;
      v4 = 47;
      LODWORD(__hrRet[0].ptr_) = CImmersiveShellComponent::RegisterServiceInformation(
                                   &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>,
                                   (__int64)touchpadActionsComponentServices,
                                   2uLL);
      if ( CRVPrivate::_VerifyCriticalResult(
             (HRESULT *)__hrRet,
             L"shell\\twinui\\touchpadactions\\lib\\touchpadactionscomponent.cpp",
             0x2Fu,
             v14,
             0LL,
             v21) )
      {
        return 0LL;
      }
    }
  }
  v16 = (unsigned int)__hrRet[0].ptr_;
  if ( SLODWORD(__hrRet[0].ptr_) < 0 )
  {
    v17 = v4;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      "shell\\twinui\\touchpadactions\\lib\\touchpadactionscomponent.cpp",
      v16);
  }
  return v16;
}
