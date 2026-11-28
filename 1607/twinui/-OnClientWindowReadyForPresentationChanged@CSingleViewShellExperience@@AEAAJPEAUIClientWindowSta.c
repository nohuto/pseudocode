/*
 * XREFs of ?OnClientWindowReadyForPresentationChanged@CSingleViewShellExperience@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@34567@@Z @ 0x18004AB10
 * Callers:
 *     _Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState_____ptr64_Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____ptr64__CSingleViewShellExperience_Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState_____ptr64_Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____ptr64__::_2_::ComObject::Invoke @ 0x180049FC0 (_Microsoft--WRL--Callback_Windows--Foundation--ITypedEventHandler_Windows--Internal_ea_180049FC0.c)
 * Callees:
 *     ?CancelWaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAXXZ @ 0x18004AC84 (-CancelWaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAXXZ.c)
 *     ?ShowView@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x18004AE1C (-ShowView@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z.c)
 *     ?Stop@OnClientWindowReadinessProcessed@SingleViewExperienceTelemetry@@QEAAXI@Z @ 0x18004C2D4 (-Stop@OnClientWindowReadinessProcessed@SingleViewExperienceTelemetry@@QEAAXI@Z.c)
 *     ??$Start@PEBGPEBGI@OnClientWindowReadinessProcessed@SingleViewExperienceTelemetry@@SA?AV01@$$QEAPEBG0$$QEAI@Z @ 0x18004C384 (--$Start@PEBGPEBGI@OnClientWindowReadinessProcessed@SingleViewExperienceTelemetry@@SA-AV01@$$QEA.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UnstashPendingShow@CSingleViewShellExperience@@AEAA?AW4ShowOptions@1@XZ @ 0x180110CD8 (-UnstashPendingShow@CSingleViewShellExperience@@AEAA-AW4ShowOptions@1@XZ.c)
 *     ??1?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180112C68 (--1-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?Destroy@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180112EE8 (-Destroy@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Par.c)
 *     ?IsEqual@ViewWrapperBase@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAE@Z @ 0x18011D9F0 (-IsEqual@ViewWrapperBase@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Window.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSingleViewShellExperience::OnClientWindowReadyForPresentationChanged(
        CSingleViewShellExperience *this,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *a2,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *a3)
{
  ViewWrapperBase *v5; // rcx
  int (*v6)(ViewWrapperBase *__hidden, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, unsigned __int8 *); // rax
  int IsEqual; // eax
  unsigned int v8; // eax
  __int64 v9; // rcx
  int v10; // eax
  unsigned __int8 v12[8]; // [rsp+28h] [rbp-E0h] BYREF
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *v13; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v14; // [rsp+38h] [rbp-D0h] BYREF
  PCWSTR StringRawBuffer; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v16[2]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v17[40]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B0h] [rbp+A8h]

  v16[1] = -2LL;
  LODWORD(v14) = *((_DWORD *)this + 12);
  StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 2), 0LL);
  v16[0] = WindowsGetStringRawBuffer(*((HSTRING *)this + 1), 0LL);
  SingleViewExperienceTelemetry::OnClientWindowReadinessProcessed::Start<unsigned short const *,unsigned short const *,unsigned int>(
    v17,
    v16,
    &StringRawBuffer,
    &v14);
  CSingleViewShellExperience::CancelWaitForWindowReadyForPresentation(this);
  v13 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
  (**(void (__fastcall ***)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *, GUID *, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper **))a2)(
    a2,
    &GUID_52dc4f51_333e_4e4c_b089_72bd9a2293f0,
    &v13);
  v5 = (ViewWrapperBase *)*((_QWORD *)this + 4);
  if ( v5 )
  {
    v6 = *(int (**)(ViewWrapperBase *__hidden, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, unsigned __int8 *))(*(_QWORD *)v5 + 72LL);
    if ( v6 == ViewWrapperBase::IsEqual )
      IsEqual = ViewWrapperBase::IsEqual(v5, v13, v12);
    else
      IsEqual = ((__int64 (__fastcall *)(ViewWrapperBase *, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, unsigned __int8 *))v6)(
                  v5,
                  v13,
                  v12);
    if ( IsEqual >= 0 )
    {
      if ( v12[0] )
      {
        if ( *((_DWORD *)this + 18) == 1 )
        {
          v8 = CSingleViewShellExperience::UnstashPendingShow(this);
          v10 = CSingleViewShellExperience::ShowView(v9, v8);
          if ( v10 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x307,
              (unsigned int)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
              (const char *)(unsigned int)v10,
              *(int *)v12);
        }
      }
    }
  }
  SingleViewExperienceTelemetry::OnClientWindowReadinessProcessed::Stop(
    (SingleViewExperienceTelemetry::OnClientWindowReadinessProcessed *)v17,
    *((_DWORD *)this + 12));
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
  v17[0] = &SingleViewExperienceTelemetry::OnClientWindowReadinessProcessed::`vftable';
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v17);
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(v17);
  return 0LL;
}
