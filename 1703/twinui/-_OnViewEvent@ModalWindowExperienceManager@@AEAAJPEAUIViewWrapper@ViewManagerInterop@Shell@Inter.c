/*
 * XREFs of ?_OnViewEvent@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18030B640
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIPropertyValue@Foundation@4@@Z @ 0x18003536C (-_GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIProper.c)
 *     ??$?0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z @ 0x18004234C (--$-0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180042418 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800424A0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18004D2C4 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x180094CB0 (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??_9IPropertyValue@Foundation@Windows@@$BGI@AA @ 0x18012FCA0 (--_9IPropertyValue@Foundation@Windows@@$BGI@AA.c)
 *     ??0?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1803004A4 (--0-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 *     ??1ViewChangeActivity@ModalExperienceManagerTelemetry@@QEAA@XZ @ 0x180301468 (--1ViewChangeActivity@ModalExperienceManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@ViewChangeActivity@ModalExperienceManagerTelemetry@@QEAAXXZ @ 0x180307AAC (-StartActivity@ViewChangeActivity@ModalExperienceManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180307D20 (-Stop@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Pa.c)
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x180308B8C (-TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 *     ?ViewEvent@ViewChangeActivity@ModalExperienceManagerTelemetry@@QEAAXK@Z @ 0x18030910C (-ViewEvent@ViewChangeActivity@ModalExperienceManagerTelemetry@@QEAAXK@Z.c)
 *     ?_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJPEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180309DCC (-_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJPEBUIViewWrapper@ViewManager.c)
 *     ?_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z @ 0x18030B234 (-_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Int.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ModalWindowExperienceManager::_OnViewEvent(
        ModalWindowExperienceManager *this,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *pView,
        Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *pArgs)
{
  HRESULT v6; // eax
  int PropVal; // ebx
  unsigned int v8; // edx
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v9; // rcx
  HRESULT v10; // eax
  Microsoft::WRL::Details::Dummy v11; // r8
  __int64 v12; // rax
  HSTRING__ *v13; // rbx
  HRESULT v14; // eax
  HRESULT v15; // r9d
  unsigned int v16; // edx
  int v17; // eax
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v18; // rcx
  ModalExperienceManagerTelemetry *v19; // rax
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v20; // rcx
  ModalExperienceManagerTelemetry *v21; // rcx
  const wchar_t *v22; // rdx
  ModalExperienceManagerTelemetry *v23; // rax
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v24; // rcx
  Microsoft::WRL::ComPtr<ITaskService> v26; // [rsp+20h] [rbp-E0h] BYREF
  Windows::Internal::Shell::ViewManagerInterop::ViewEventType eventType; // [rsp+28h] [rbp-D8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> viewPropertySet; // [rsp+30h] [rbp-D0h] BYREF
  Windows::Internal::ShellHelpers::PropertySetHelper viewPropertySetHelper; // [rsp+38h] [rbp-C8h] BYREF
  EventRegistrationToken experienceToken; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v31; // [rsp+48h] [rbp-B8h]
  Microsoft::WRL::Wrappers::HStringReference v32; // [rsp+50h] [rbp-B0h] BYREF
  ModalExperienceManagerTelemetry::ViewChangeActivity viewChangeActivity; // [rsp+70h] [rbp-90h] BYREF
  void *retaddr; // [rsp+1E8h] [rbp+E8h]

  v31 = -2LL;
  wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    &viewChangeActivity,
    "ViewChangeActivity",
    (bool)pArgs);
  viewChangeActivity.__vftable = (ModalExperienceManagerTelemetry::ViewChangeActivity_vtbl *)ModalExperienceManagerTelemetry::ViewChangeActivity::`vftable';
  ModalExperienceManagerTelemetry::ViewChangeActivity::StartActivity(&viewChangeActivity);
  v6 = pArgs->get_EventType(pArgs, &eventType);
  PropVal = v6;
  if ( v6 < 0 )
  {
    v8 = 1603;
LABEL_21:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v8,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v6);
    goto LABEL_28;
  }
  ModalExperienceManagerTelemetry::ViewChangeActivity::ViewEvent(&viewChangeActivity, eventType);
  if ( eventType )
  {
    if ( eventType == ViewEventType_ViewDestroyed )
    {
      v6 = ModalWindowExperienceManager::_DismissViewAndRemoveExperience(this, pView);
      PropVal = v6;
      if ( v6 < 0 )
      {
        v8 = 1618;
        goto LABEL_21;
      }
      v19 = wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
              v18,
              lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
      if ( !wil::TraceLoggingProvider::IsEnabled_(v19) )
        goto LABEL_27;
      wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
        v20,
        lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
      v22 = L"view destroyed";
    }
    else
    {
      v23 = wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
              v9,
              lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
      if ( !wil::TraceLoggingProvider::IsEnabled_(v23) )
        goto LABEL_27;
      wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
        v24,
        lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
      v22 = L"Unknown view event";
    }
    ModalExperienceManagerTelemetry::TraceDebugMsg_(v21, v22);
    goto LABEL_27;
  }
  viewPropertySet.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewPropertySet);
  v10 = pArgs->get_EventContext(pArgs, (Windows::Foundation::Collections::IPropertySet **)&viewPropertySet);
  PropVal = v10;
  if ( v10 >= 0 )
  {
    viewPropertySetHelper.m_propSetInsp.ptr_ = viewPropertySet.ptr_;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&viewPropertySetHelper.m_propSetInsp);
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      &v32,
      (const wchar_t **)&c_ExperienceTokenPropertyKey,
      v11);
    v13 = *(HSTRING__ **)(v12 + 24);
    v26.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    PropVal = Windows::Internal::ShellHelpers::PropertySetHelper::_GetPropVal(
                &viewPropertySetHelper,
                v13,
                (Windows::Foundation::IPropertyValue **)&v26);
    if ( PropVal >= 0 )
    {
       Windows::Foundation::IPropertyValue::`vcall'{104,{flat}}(
        (ISwitchItemController *)v26.ptr_,
        (ISwitchItem *)&experienceToken);
      PropVal = v14;
      if ( v14 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
        PropVal = 0;
        goto LABEL_11;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x28u, "internal\\shell\\inc\\propertysethelpers.h", v14);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
LABEL_11:
    v32.hstr_ = 0LL;
    if ( PropVal < 0 )
    {
      v15 = PropVal;
      v16 = 1612;
LABEL_15:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v16,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v15);
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&viewPropertySetHelper.m_propSetInsp);
      goto LABEL_16;
    }
    v17 = ModalWindowExperienceManager::_OnViewCreated(this, pView, experienceToken);
    PropVal = v17;
    if ( v17 < 0 )
    {
      v15 = v17;
      v16 = 1614;
      goto LABEL_15;
    }
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&viewPropertySetHelper.m_propSetInsp);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewPropertySet);
LABEL_27:
    wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      &viewChangeActivity,
      0);
    PropVal = 0;
    goto LABEL_28;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x648u,
    "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    v10);
LABEL_16:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewPropertySet);
LABEL_28:
  ModalExperienceManagerTelemetry::ViewChangeActivity::~ViewChangeActivity(&viewChangeActivity);
  return (unsigned int)PropVal;
}
