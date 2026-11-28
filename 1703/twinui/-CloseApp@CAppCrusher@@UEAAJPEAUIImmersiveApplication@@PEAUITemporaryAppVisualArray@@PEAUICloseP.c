/*
 * XREFs of ?CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@PEAUITemporaryAppVisualArray@@PEAUIClosePopupCallback@@PEAUIUnknown@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x180022DE0
 * Callers:
 *     ?CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x180022590 (-CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x1800225E0 (-_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@.c)
 *     ?_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4AppCrusherCloseResult@@PEA_N@Z @ 0x1800227E4 (-_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4Ap.c)
 *     ?_ProcessAppClosing@CAppCrusher@@AEAAJPEAUAC_CLOSE_INFO@@@Z @ 0x180022B4C (-_ProcessAppClosing@CAppCrusher@@AEAAJPEAUAC_CLOSE_INFO@@@Z.c)
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_816c3c6574b1a1c3d6e74001c9099484___ @ 0x180023804 (ShellPositionerHelpers--PerformCallbackOnView__lambda_816c3c6574b1a1c3d6e74001c9099484___.c)
 *     ??4?$ComPtr@UITemporaryAppVisualArray@@@WRL@Microsoft@@QEAAAEAV012@PEAUITemporaryAppVisualArray@@@Z @ 0x180024AF8 (--4-$ComPtr@UITemporaryAppVisualArray@@@WRL@Microsoft@@QEAAAEAV012@PEAUITemporaryAppVisualArray@.c)
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z @ 0x180024B20 (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x18003E23C (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x18003FF98 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z @ 0x1800426F8 (-GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPE.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Clear@AC_CLOSE_INFO@@QEAAXXZ @ 0x180096264 (-Clear@AC_CLOSE_INFO@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_ShowPopup@CAppCrusher@@AEAAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PEAUAC_CLOSE_INFO@@@Z @ 0x1801A1710 (-_ShowPopup@CAppCrusher@@AEAAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PEAUAC_CLOSE_INFO@@@Z.c)
 */

__int64 __fastcall CAppCrusher::CloseApp(
        CAppCrusher *this,
        IImmersiveApplication *pImmApp,
        ITemporaryAppVisualArray *pTempVisuals,
        IClosePopupCallback *pClosePopupCallback,
        IUnknown *__formal,
        PLM_TASKCOMPLETION_CATEGORY_FLAGS acInput,
        APPCRUSHER_SOURCE acSource,
        APPCRUSHER_CLOSE_OPTIONS acCloseOptions)
{
  unsigned __int64 v12; // r14
  HRESULT CurrentApartmentId; // edi
  APPCRUSHER_CLOSE_OPTIONS v14; // r8d
  AppCrusherCloseResult v15; // ebx
  char v16; // r13
  int v17; // eax
  int v18; // ebx
  ITemporaryAppVisualArray *ptr; // rcx
  ITemporaryAppVisualArray_vtbl *v21; // rax
  AppCrusherCloseResult closeResult; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spView; // [rsp+38h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplicationWindow> spWindow; // [rsp+40h] [rbp-40h] BYREF
  HWND__ *hwndFrame; // [rsp+48h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v26; // [rsp+50h] [rbp-30h] BYREF
  AC_CLOSE_INFO info; // [rsp+58h] [rbp-28h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+28h]
  Microsoft::WRL::ComPtr<IImmersiveApplicationTerminator> terminator; // [rsp+B0h] [rbp+30h] BYREF

  v12 = (unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0> & -(__int64)(this != (CAppCrusher *)72);
  if ( !_ShouldCheckApartments(*(ApartmentCheckEnum *)(v12 + 0x2C)) || *(_DWORD *)(v12 + 40) == -3 )
    goto LABEL_2;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId((unsigned int *)&terminator);
  if ( CurrentApartmentId < 0 )
    goto LABEL_32;
  if ( LODWORD(terminator.ptr_) != *(_DWORD *)(v12 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
LABEL_2:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v12) ? 0x8001010E : 0;
  else
LABEL_32:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xC8u,
      "internal\\Shell\\private\\inc\\cowthreadusedetection.h",
      CurrentApartmentId);
  CAppCrusher::_PreAppClosing((CAppCrusher *)((char *)this - 72), pImmApp, v14, &closeResult, (bool *)&terminator);
  *(_OWORD *)&info.spImmApp.ptr_ = 0LL;
  AC_CLOSE_INFO::Clear(&info);
  v15 = closeResult;
  Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=(&info.spImmApp, pImmApp);
  Microsoft::WRL::ComPtr<ITemporaryAppVisualArray>::operator=(&info.spTempVisuals, pTempVisuals);
  v16 = acCloseOptions;
  info.acInput = acInput;
  info.acSource = acSource;
  info.fWasClosedAsMultiView = (bool)terminator.ptr_;
  info.acCloseOptions = acCloseOptions;
  info.result = v15;
  v17 = CAppCrusher::_HandleConfirmAppClose((CAppCrusher *)((char *)this - 72), pImmApp, (unsigned int)acCloseOptions);
  v18 = v17;
  if ( v17 == -2147483638 )
  {
    v18 = 0;
  }
  else if ( v17 >= 0 )
  {
    spView.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spView);
    if ( ApplicationViewHelpers::GetViewForApplication(this[-1]._info.spTempVisuals.ptr_, pImmApp, &spView.ptr_) >= 0 )
    {
      terminator.ptr_ = (IImmersiveApplicationTerminator *)spView.ptr_;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&terminator);
      ShellPositionerHelpers::PerformCallbackOnView__lambda_816c3c6574b1a1c3d6e74001c9099484___(
        this[-1]._info.spTempVisuals.ptr_,
        spView.ptr_,
        (const CAppCrusher::CloseApp::__l8::<lambda_816c3c6574b1a1c3d6e74001c9099484> *)&terminator);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&terminator);
    }
    if ( (unsigned int)(closeResult - 1) <= 1 )
    {
      spWindow.ptr_ = 0LL;
      if ( (v16 & 1) == 0 )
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
             this[-1]._info.spTempVisuals.ptr_,
             (const GUID *const)&SID_ImmersiveApplicationTerminator,
             &GUID_775b7e14_1c27_4d58_93ed_c37ef70caba8,
             (void **)&terminator.ptr_) >= 0
        && terminator.ptr_->TerminateApplication(
             terminator.ptr_,
             pImmApp,
             PTF_DEFERFORVISIBLEDEBOUNCE|PTF_CHECKTASKCOMPLETIONS,
             &acInput) == -2147483638 )
      {
        if ( (acInput & 0x20F4E) != 0 )
        {
          v18 = CAppCrusher::_ShowPopup((CAppCrusher *)((char *)this - 72), acInput, &info);
          if ( v18 < 0 )
          {
            AC_CLOSE_INFO::Clear(&info);
          }
          else
          {
            if ( (IClosePopupCallback *)this->_eventListeners._rgspCallbacks._celemCapacity != pClosePopupCallback )
            {
              if ( pClosePopupCallback )
                pClosePopupCallback->AddRef(pClosePopupCallback);
              v26.ptr_ = (ITaskService *)this->_eventListeners._rgspCallbacks._celemCapacity;
              this->_eventListeners._rgspCallbacks._celemCapacity = (unsigned __int64)pClosePopupCallback;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
            }
            v18 = -2147483638;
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
    if ( v18 >= 0 )
      v18 = CAppCrusher::_ProcessAppClosing((CAppCrusher *)((char *)this - 72), &info);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spView);
  }
  ptr = info.spTempVisuals.ptr_;
  if ( info.spTempVisuals.ptr_ )
  {
    v21 = info.spTempVisuals.ptr_->__vftable;
    info.spTempVisuals.ptr_ = 0LL;
    v21->Release(ptr);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&info);
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v12);
  return (unsigned int)v18;
}
