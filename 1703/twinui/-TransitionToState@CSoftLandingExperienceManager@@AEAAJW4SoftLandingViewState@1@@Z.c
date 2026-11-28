/*
 * XREFs of ?TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z @ 0x18026B544
 * Callers:
 *     ?OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18026A190 (-OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18004769C (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x180048CA4 (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800F9E14 (-Stop@-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wi.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??$Start@II@EM_TransitionToStateActivity@SoftLandingTelemetry@@SA?AV01@$$QEAI0@Z @ 0x180269558 (--$Start@II@EM_TransitionToStateActivity@SoftLandingTelemetry@@SA-AV01@$$QEAI0@Z.c)
 *     ??1EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAA@XZ @ 0x180269748 (--1EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?NoOp_SameStateTransition@EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAAXXZ @ 0x180269B74 (-NoOp_SameStateTransition@EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAAXXZ.c)
 *     ?RegisterForRawInput@CSoftLandingExperienceManager@@AEAAJ_N@Z @ 0x18026AC80 (-RegisterForRawInput@CSoftLandingExperienceManager@@AEAAJ_N@Z.c)
 *     ?ViewHidden@EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAAXXZ @ 0x18026B754 (-ViewHidden@EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAAXXZ.c)
 *     ?ViewShown@EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAAXXZ @ 0x18026B7C0 (-ViewShown@EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAAXXZ.c)
 *     ?SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x18027E4A8 (-SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSoftLandingExperienceManager::TransitionToState(
        CSoftLandingExperienceManager *this,
        CSoftLandingExperienceManager::SoftLandingViewState desiredState)
{
  HRESULT v4; // edx
  CSoftLandingExperienceManager::SoftLandingViewState viewState; // eax
  HRESULT v6; // eax
  int v7; // ebx
  unsigned int v8; // edx
  HRESULT v9; // r9d
  unsigned int v10; // edx
  HRESULT v11; // eax
  int v12; // eax
  unsigned int v14[2]; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v15; // [rsp+30h] [rbp-D8h]
  Microsoft::WRL::Wrappers::HStringReference v16; // [rsp+38h] [rbp-D0h] BYREF
  SoftLandingTelemetry::EM_TransitionToStateActivity v17; // [rsp+58h] [rbp-B0h] BYREF
  void *retaddr; // [rsp+1C0h] [rbp+B8h]

  v15 = -2LL;
  v14[0] = desiredState;
  v14[1] = this->_viewState;
  SoftLandingTelemetry::EM_TransitionToStateActivity::Start<unsigned int,unsigned int>(&v17, &v14[1], v14);
  viewState = this->_viewState;
  if ( viewState == desiredState )
  {
    SoftLandingTelemetry::EM_TransitionToStateActivity::NoOp_SameStateTransition(&v17);
    goto LABEL_28;
  }
  if ( (unsigned int)viewState < Activated )
  {
    if ( (unsigned int)desiredState > Dismissed )
    {
      v6 = CSoftLandingExperienceManager::RegisterForRawInput(this, 0);
      v7 = v6;
      if ( v6 < 0 )
      {
        v8 = 542;
        goto LABEL_6;
      }
    }
  }
  else if ( (unsigned int)desiredState <= Dismissed )
  {
    v6 = CSoftLandingExperienceManager::RegisterForRawInput(this, 1);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 538;
LABEL_6:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v8,
        "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        v6);
      goto LABEL_12;
    }
  }
  v7 = 0;
LABEL_12:
  if ( v7 >= 0 )
  {
    this->_prevViewState = this->_viewState;
    this->_viewState = desiredState;
    if ( desiredState >= Shown )
    {
      if ( desiredState <= Dismissed )
      {
        v16.hstr_ = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &v16,
          L"Windows.Internal.ShellExperience.SoftLanding",
          0x2Du,
          0x2Cu);
        v12 = CSingleViewShellExperience::SetArgs(&this->_viewExperience, v16.hstr_);
        v7 = v12;
        if ( v12 >= 0 )
        {
          v12 = CSingleViewShellExperience::Show(&this->_viewExperience, Maximize);
          v7 = v12;
          if ( v12 >= 0 )
          {
            SoftLandingTelemetry::EM_TransitionToStateActivity::ViewShown(&v17);
            goto LABEL_28;
          }
          v10 = 508;
        }
        else
        {
          v10 = 507;
        }
        v9 = v12;
        goto LABEL_25;
      }
      if ( desiredState == Activated )
      {
        v11 = CSingleViewShellExperience::DestroyView(
                &this->_viewExperience,
                (CSingleViewShellExperience::HideOptions)v4);
        v7 = v11;
        if ( v11 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x194u,
            "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
            v11);
          v9 = v7;
          v10 = 512;
          goto LABEL_25;
        }
        SoftLandingTelemetry::EM_TransitionToStateActivity::ViewHidden(&v17);
      }
    }
LABEL_28:
    wil::ActivityBase<SoftLandingLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&v17, v4);
    v7 = 0;
    goto LABEL_29;
  }
  v9 = v7;
  v10 = 497;
LABEL_25:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v10,
    "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    v9);
LABEL_29:
  SoftLandingTelemetry::EM_TransitionToStateActivity::~EM_TransitionToStateActivity(&v17);
  return (unsigned int)v7;
}
