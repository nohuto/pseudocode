/*
 * XREFs of ?CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@PEAUITemporaryAppVisualArray@@PEAUIClosePopupCallback@@PEAUIUnknown@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x180013B00
 * Callers:
 *     ?CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x180013250 (-CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x1800132A0 (-_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@.c)
 *     ?_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4AppCrusherCloseResult@@PEA_N@Z @ 0x1800134A0 (-_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4Ap.c)
 *     ?_ProcessAppClosing@CAppCrusher@@AEAAJPEAUAC_CLOSE_INFO@@@Z @ 0x180013860 (-_ProcessAppClosing@CAppCrusher@@AEAAJPEAUAC_CLOSE_INFO@@@Z.c)
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_c2e0690e61cdbfa38a94cd52f89b00f3___ @ 0x180013DBC (ShellPositionerHelpers--PerformCallbackOnView__lambda_c2e0690e61cdbfa38a94cd52f89b00f3___.c)
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z @ 0x180014BA4 (-GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPE.c)
 *     ??4?$ComPtr@UITemporaryAppVisualArray@@@WRL@Microsoft@@QEAAAEAV012@PEAUITemporaryAppVisualArray@@@Z @ 0x180014C30 (--4-$ComPtr@UITemporaryAppVisualArray@@@WRL@Microsoft@@QEAAAEAV012@PEAUITemporaryAppVisualArray@.c)
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z @ 0x180014C58 (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x180028FD4 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x180029648 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?Clear@AC_CLOSE_INFO@@QEAAXXZ @ 0x18006E114 (-Clear@AC_CLOSE_INFO@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_ShowPopup@CAppCrusher@@AEAAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PEAUAC_CLOSE_INFO@@@Z @ 0x1801799C0 (-_ShowPopup@CAppCrusher@@AEAAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PEAUAC_CLOSE_INFO@@@Z.c)
 */

__int64 __fastcall CAppCrusher::CloseApp(
        CAppCrusher *this,
        IImmersiveApplication *pImmApp,
        ITemporaryAppVisualArray *pTempVisuals,
        IClosePopupCallback *pClosePopupCallback,
        IUnknown *__formal,
        APPCRUSHER_INPUT acInput,
        APPCRUSHER_SOURCE acSource,
        PLM_TASKCOMPLETION_CATEGORY_FLAGS acCloseOptions)
{
  CAppCrusher *v8; // r13
  unsigned __int64 v12; // r14
  HRESULT CurrentApartmentId; // edi
  APPCRUSHER_CLOSE_OPTIONS v14; // r8d
  AppCrusherCloseResult v15; // ebx
  int v16; // eax
  int v17; // ebx
  ITemporaryAppVisualArray *ptr; // rcx
  ITemporaryAppVisualArray_vtbl *v20; // rax
  AppCrusherCloseResult closeResult; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spView; // [rsp+38h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplicationWindow> spWindow; // [rsp+40h] [rbp-40h] BYREF
  HWND__ *hwndFrame; // [rsp+48h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v25; // [rsp+50h] [rbp-30h] BYREF
  AC_CLOSE_INFO info; // [rsp+58h] [rbp-28h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+38h]
  Microsoft::WRL::ComPtr<IImmersiveApplicationTerminator> terminator; // [rsp+C0h] [rbp+40h] BYREF
  ITemporaryAppVisualArray *other; // [rsp+D0h] [rbp+50h]

  other = pTempVisuals;
  v8 = (CAppCrusher *)((char *)this - 96);
  v12 = (unsigned __int64)&this->gap10 & -(__int64)(this != (CAppCrusher *)96);
  if ( !_ShouldCheckApartments(*(ApartmentCheckEnum *)(v12 + 0x2C)) || *(_DWORD *)(v12 + 40) == -3 )
    goto LABEL_2;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId((unsigned int *)&terminator);
  if ( CurrentApartmentId < 0 )
    goto LABEL_31;
  if ( LODWORD(terminator.ptr_) != *(_DWORD *)(v12 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
LABEL_2:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v12) ? 0x8001010E : 0;
  else
LABEL_31:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xC8u,
      "internal\\onecoreuapshell\\private\\inc\\cowthreadusedetection.h",
      CurrentApartmentId);
  CAppCrusher::_PreAppClosing(v8, pImmApp, v14, &closeResult, (bool *)&terminator);
  *(_OWORD *)&info.spImmApp.ptr_ = 0LL;
  AC_CLOSE_INFO::Clear(&info);
  v15 = closeResult;
  Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=(&info.spImmApp, pImmApp);
  Microsoft::WRL::ComPtr<ITemporaryAppVisualArray>::operator=(&info.spTempVisuals, other);
  info.acInput = acInput;
  info.acSource = acSource;
  info.acCloseOptions = acCloseOptions;
  info.fWasClosedAsMultiView = (bool)terminator.ptr_;
  info.result = v15;
  v16 = CAppCrusher::_HandleConfirmAppClose(v8, pImmApp, (unsigned int)acCloseOptions);
  v17 = v16;
  if ( v16 == -2147483638 )
  {
    v17 = 0;
  }
  else if ( v16 >= 0 )
  {
    spView.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spView);
    if ( ApplicationViewHelpers::GetViewForApplication(
           *(IUnknown **)&this[-1]._fCloseAnimationInProgress,
           pImmApp,
           &spView.ptr_) >= 0 )
    {
      terminator.ptr_ = (IImmersiveApplicationTerminator *)spView.ptr_;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&terminator);
      ShellPositionerHelpers::PerformCallbackOnView__lambda_c2e0690e61cdbfa38a94cd52f89b00f3___(
        *(IUnknown **)&this[-1]._fCloseAnimationInProgress,
        spView.ptr_,
        (const CAppCrusher::CloseApp::__l8::<lambda_c2e0690e61cdbfa38a94cd52f89b00f3> *)&terminator);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&terminator);
    }
    if ( (unsigned int)(closeResult - 1) <= 1 )
    {
      spWindow.ptr_ = 0LL;
      if ( (acCloseOptions & 1) == 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWindow);
        if ( pImmApp->GetWindows(pImmApp, IAGWF_FRAME, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, (void **)&spWindow) >= 0
          && spWindow.ptr_->GetNativeWindow(spWindow.ptr_, &hwndFrame) >= 0
          && (int)DwmpBeginTransitionRequest(50LL) >= 0 )
        {
          DwmpTransitionWindow(hwndFrame, 536870997LL);
          DwmpEndTransitionRequest(50LL);
        }
      }
      terminator.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&terminator);
      if ( IUnknown_QueryService(
             *(IUnknown **)&this[-1]._fCloseAnimationInProgress,
             (const GUID *const)&SID_ImmersiveApplicationTerminator,
             &GUID_775b7e14_1c27_4d58_93ed_c37ef70caba8,
             (void **)&terminator.ptr_) >= 0
        && terminator.ptr_->TerminateApplication(
             terminator.ptr_,
             pImmApp,
             PTF_DEFERFORVISIBLEDEBOUNCE|PTF_CHECKTASKCOMPLETIONS,
             &acCloseOptions) == -2147483638 )
      {
        if ( (acCloseOptions & 0x20F4E) != 0 )
        {
          v17 = CAppCrusher::_ShowPopup(v8, acCloseOptions, &info);
          if ( v17 < 0 )
          {
            AC_CLOSE_INFO::Clear(&info);
          }
          else
          {
            if ( (IClosePopupCallback *)this->_eventListeners._rgspCallbacks._parray != pClosePopupCallback )
            {
              if ( pClosePopupCallback )
                pClosePopupCallback->AddRef(pClosePopupCallback);
              v25.ptr_ = (ITaskService *)this->_eventListeners._rgspCallbacks._parray;
              this->_eventListeners._rgspCallbacks._parray = (Microsoft::WRL::ComPtr<IGITCookieObject> *)pClosePopupCallback;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
            }
            v17 = -2147483638;
          }
        }
        else
        {
          ((void (__fastcall *)(IImmersiveApplicationTerminator *, IImmersiveApplication *, __int64))terminator.ptr_->TerminateApplication)(
            terminator.ptr_,
            pImmApp,
            2LL);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&terminator);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWindow);
    }
    if ( v17 >= 0 )
      v17 = CAppCrusher::_ProcessAppClosing(v8, &info);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spView);
  }
  ptr = info.spTempVisuals.ptr_;
  if ( info.spTempVisuals.ptr_ )
  {
    v20 = info.spTempVisuals.ptr_->__vftable;
    info.spTempVisuals.ptr_ = 0LL;
    v20->Release(ptr);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&info);
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v12);
  return (unsigned int)v17;
}
