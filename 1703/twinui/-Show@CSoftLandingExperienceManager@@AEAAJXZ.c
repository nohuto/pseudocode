/*
 * XREFs of ?Show@CSoftLandingExperienceManager@@AEAAJXZ @ 0x1800F9C34
 * Callers:
 *     ?OnNewNotification@CSoftLandingExperienceManager@@AEAAJXZ @ 0x1800F9BB0 (-OnNewNotification@CSoftLandingExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18004769C (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Start@$$V@ShowViewExperience@SoftLandingTelemetry@@SA?AV01@XZ @ 0x1800F9D0C (--$Start@$$V@ShowViewExperience@SoftLandingTelemetry@@SA-AV01@XZ.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800F9E14 (-Stop@-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wi.c)
 *     ??1ShowViewExperience@SoftLandingTelemetry@@QEAA@XZ @ 0x1800FA420 (--1ShowViewExperience@SoftLandingTelemetry@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?ShellNotReady@ShowViewExperience@SoftLandingTelemetry@@QEAAXXZ @ 0x18026B184 (-ShellNotReady@ShowViewExperience@SoftLandingTelemetry@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSoftLandingExperienceManager::Show(CSoftLandingExperienceManager *this)
{
  HRESULT v2; // edx
  HRESULT v3; // eax
  unsigned int v4; // ebx
  SoftLandingTelemetry::ShowViewExperience activity; // [rsp+30h] [rbp-158h] BYREF
  void *retaddr; // [rsp+188h] [rbp+0h]

  SoftLandingTelemetry::ShowViewExperience::Start<>(&activity);
  if ( this->_shellReady )
  {
    if ( this->_viewExperience._pendingViewAction != Telemetry || this->_viewExperience._viewState )
    {
      v3 = CSingleViewShellExperience::Show(&this->_viewExperience, AppToAppSwitch|Maximize);
      v4 = v3;
      if ( v3 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x185u,
          "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          v3);
        goto LABEL_5;
      }
    }
  }
  else
  {
    SoftLandingTelemetry::ShowViewExperience::ShellNotReady(&activity);
  }
  wil::ActivityBase<SoftLandingLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v2);
  v4 = 0;
LABEL_5:
  SoftLandingTelemetry::ShowViewExperience::~ShowViewExperience(&activity);
  return v4;
}
