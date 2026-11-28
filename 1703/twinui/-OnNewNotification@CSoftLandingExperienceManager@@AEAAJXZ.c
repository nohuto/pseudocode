/*
 * XREFs of ?OnNewNotification@CSoftLandingExperienceManager@@AEAAJXZ @ 0x1800F9BB0
 * Callers:
 *     ?OnMessage@CSoftLandingExperienceManager@@UEAAJI_K_J@Z @ 0x18003D6D0 (-OnMessage@CSoftLandingExperienceManager@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Show@CSoftLandingExperienceManager@@AEAAJXZ @ 0x1800F9C34 (-Show@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     ??$Start@I@OnNewNotificationActivity@SoftLandingTelemetry@@SA?AV01@$$QEAI@Z @ 0x1800F9CCC (--$Start@I@OnNewNotificationActivity@SoftLandingTelemetry@@SA-AV01@$$QEAI@Z.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800F9E14 (-Stop@-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wi.c)
 *     ??1OnNewNotificationActivity@SoftLandingTelemetry@@QEAA@XZ @ 0x1800FA21C (--1OnNewNotificationActivity@SoftLandingTelemetry@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSoftLandingExperienceManager::OnNewNotification(CSoftLandingExperienceManager *this)
{
  HRESULT v2; // eax
  HRESULT v3; // edx
  unsigned int v4; // ebx
  unsigned int viewState; // [rsp+20h] [rbp-168h] BYREF
  __int64 v7; // [rsp+28h] [rbp-160h]
  SoftLandingTelemetry::OnNewNotificationActivity activity; // [rsp+30h] [rbp-158h] BYREF
  void *retaddr; // [rsp+188h] [rbp+0h]

  v7 = -2LL;
  viewState = this->_viewState;
  SoftLandingTelemetry::OnNewNotificationActivity::Start<unsigned int>(&activity, &viewState);
  v2 = CSoftLandingExperienceManager::Show(this);
  v4 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x174u,
      "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      v2);
  }
  else
  {
    wil::ActivityBase<SoftLandingLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v3);
    v4 = 0;
  }
  SoftLandingTelemetry::OnNewNotificationActivity::~OnNewNotificationActivity(&activity);
  return v4;
}
