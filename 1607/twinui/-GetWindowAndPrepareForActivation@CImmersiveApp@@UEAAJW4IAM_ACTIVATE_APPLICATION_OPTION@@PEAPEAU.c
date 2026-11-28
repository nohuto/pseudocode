/*
 * XREFs of ?GetWindowAndPrepareForActivation@CImmersiveApp@@UEAAJW4IAM_ACTIVATE_APPLICATION_OPTION@@PEAPEAUHWND__@@@Z @ 0x180096FE0
 * Callers:
 *     ?_GetLastActiveModernWindowForActivation@CApplicationManager@@AEAAJPEAPEAUHWND__@@@Z @ 0x18000D398 (-_GetLastActiveModernWindowForActivation@CApplicationManager@@AEAAJPEAPEAUHWND__@@@Z.c)
 *     ?_PrepareAppForActivation@CApplicationManager@@AEAAJW4IAM_ACTIVATE_APPLICATION_OPTION@@PEAUIImmersiveApplication@@PEAPEAUHWND__@@@Z @ 0x180077138 (-_PrepareAppForActivation@CApplicationManager@@AEAAJW4IAM_ACTIVATE_APPLICATION_OPTION@@PEAUIImme.c)
 * Callees:
 *     ?GetApplicationWindowForActivation@CImmersiveWindowCollection@CImmersiveApp@@QEAAPEAUHWND__@@XZ @ 0x18000EBE4 (-GetApplicationWindowForActivation@CImmersiveWindowCollection@CImmersiveApp@@QEAAPEAUHWND__@@XZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180080A98 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?_ValidateApplicationState@CImmersiveApp@@AEBAJW4ValidateApplicationStateOption@1@@Z @ 0x180095CD4 (-_ValidateApplicationState@CImmersiveApp@@AEBAJW4ValidateApplicationStateOption@1@@Z.c)
 *     ?SendDeferredInfoToAllWindows@CImmersiveWindowCollection@CImmersiveApp@@QEAA?AW4SEND_DEFERRED_INFO_RESULTS@12@XZ @ 0x1800B9D88 (-SendDeferredInfoToAllWindows@CImmersiveWindowCollection@CImmersiveApp@@QEAA-AW4SEND_DEFERRED_IN.c)
 *     ?IsApplicationWindowGhost@CImmersiveWindowCollection@CImmersiveApp@@QEBA_NXZ @ 0x1800B9FA8 (-IsApplicationWindowGhost@CImmersiveWindowCollection@CImmersiveApp@@QEBA_NXZ.c)
 *     ?GetApplicationWindow@CImmersiveWindowCollection@CImmersiveApp@@QEBAPEAUHWND__@@XZ @ 0x1800B9FE0 (-GetApplicationWindow@CImmersiveWindowCollection@CImmersiveApp@@QEBAPEAUHWND__@@XZ.c)
 *     ?GetFrame@CFrameApplicationPresentation@@UEAAJPEAPEAUIApplicationFrameProxy@@@Z @ 0x1800BB730 (-GetFrame@CFrameApplicationPresentation@@UEAAJPEAPEAUIApplicationFrameProxy@@@Z.c)
 *     ?GetFrameWindow@CApplicationFrameWrapper@@UEAAJPEAPEAUHWND__@@@Z @ 0x1800BDDA0 (-GetFrameWindow@CApplicationFrameWrapper@@UEAAJPEAPEAUHWND__@@@Z.c)
 *     ?Destroy@?$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800BE180 (-Destroy@-$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?Stop@?$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800BE3C4 (-Stop@-$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ??$Start@AEAPEAG@GetWindowAndPrepareForActivation@CImmersiveAppTelemetry@@SA?AV01@AEAPEAG@Z @ 0x18012B780 (--$Start@AEAPEAG@GetWindowAndPrepareForActivation@CImmersiveAppTelemetry@@SA-AV01@AEAPEAG@Z.c)
 *     ??1?$ActivityData@VCAppManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18012B840 (--1-$ActivityData@VCAppManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$A_ea_18012B840.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameProxy@@@WRL@Microsoft@@IEAAKXZ @ 0x18017BA0C (-InternalRelease@-$ComPtr@UIApplicationFrameProxy@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VCAppManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18019F330 (-reset@-$shared_object@V-$ActivityData@VCAppManagerLogging@@U_TlgReflectorTag_Param_ea_18019F330.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CImmersiveApp::GetWindowAndPrepareForActivation(_QWORD *a1, char a2, HWND *a3)
{
  int v6; // ebx
  bool IsApplicationWindowGhost; // al
  CImmersiveApp::CImmersiveWindowCollection *v8; // rcx
  CFrameApplicationPresentation *v9; // rbx
  __int64 (__fastcall *v10)(CFrameApplicationPresentation *__hidden, struct IApplicationFrameProxy **); // rax
  int Frame; // eax
  __int64 (__fastcall *v12)(CApplicationFrameWrapper *__hidden, HWND *); // rax
  int FrameWindow; // eax
  struct IApplicationFrameProxy *v15[2]; // [rsp+20h] [rbp-E0h] BYREF
  void **v16; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v17[24]; // [rsp+38h] [rbp-C8h] BYREF
  int v18; // [rsp+50h] [rbp-B0h]
  _BYTE v19[248]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v20[16]; // [rsp+160h] [rbp+60h] BYREF

  v15[1] = (struct IApplicationFrameProxy *)-2LL;
  CImmersiveAppTelemetry::GetWindowAndPrepareForActivation::Start<unsigned short * &>((CImmersiveAppTelemetry::GetWindowAndPrepareForActivation *)&v16);
  *a3 = 0LL;
  v6 = CImmersiveApp::_ValidateApplicationState((__int64)(a1 - 10), 0);
  if ( v6 >= 0 )
  {
    if ( (a2 & 1) == 0 && (*(unsigned __int8 (__fastcall **)(_QWORD *))(*a1 + 440LL))(a1) )
    {
      v6 = -2147023598;
      goto LABEL_13;
    }
    IsApplicationWindowGhost = CImmersiveApp::CImmersiveWindowCollection::IsApplicationWindowGhost((CImmersiveApp::CImmersiveWindowCollection *)(a1 + 17));
    v8 = (CImmersiveApp::CImmersiveWindowCollection *)(a1 + 17);
    if ( IsApplicationWindowGhost )
    {
      *a3 = CImmersiveApp::CImmersiveWindowCollection::GetApplicationWindow(v8);
    }
    else
    {
      if ( !CImmersiveApp::CImmersiveWindowCollection::GetApplicationWindowForActivation(v8) )
      {
        v6 = -2147024891;
        goto LABEL_13;
      }
      CImmersiveApp::CImmersiveWindowCollection::SendDeferredInfoToAllWindows(a1 + 17);
    }
    v15[0] = 0LL;
    v9 = (CFrameApplicationPresentation *)a1[31];
    v10 = *(__int64 (__fastcall **)(CFrameApplicationPresentation *__hidden, struct IApplicationFrameProxy **))(*(_QWORD *)v9 + 104LL);
    if ( v10 == CFrameApplicationPresentation::GetFrame )
      Frame = CFrameApplicationPresentation::GetFrame(v9, v15);
    else
      Frame = v10(v9, v15);
    v6 = Frame;
    if ( Frame >= 0 )
    {
      v12 = *(__int64 (__fastcall **)(CApplicationFrameWrapper *__hidden, HWND *))(*(_QWORD *)v15[0] + 24LL);
      if ( v12 == CApplicationFrameWrapper::GetFrameWindow )
        FrameWindow = CApplicationFrameWrapper::GetFrameWindow(v15[0], a3);
      else
        FrameWindow = v12(v15[0], a3);
      v6 = FrameWindow;
    }
    Microsoft::WRL::ComPtr<IApplicationFrameProxy>::InternalRelease(v15);
  }
LABEL_13:
  wil::ActivityBase<CAppManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    &v16,
    (unsigned int)v6);
  v16 = &CImmersiveAppTelemetry::GetWindowAndPrepareForActivation::`vftable';
  wil::ActivityBase<CAppManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v16);
  wil::details::shared_object<wil::ActivityBase<CAppManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CAppManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v20);
  wil::ActivityBase<CAppManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CAppManagerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<CAppManagerLogging,_TlgReflectorTag_Param0IsProviderType>(v19);
  if ( v18 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v17);
  return (unsigned int)v6;
}
