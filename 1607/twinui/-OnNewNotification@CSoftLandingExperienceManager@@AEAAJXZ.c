/*
 * XREFs of ?OnNewNotification@CSoftLandingExperienceManager@@AEAAJXZ @ 0x18036FA10
 * Callers:
 *     ?OnTargetedMessage@CSoftLandingExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z @ 0x1800DC4CC (-OnTargetedMessage@CSoftLandingExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??$Start@I@OnNewNotificationActivity@SoftLandingTelemetry@@SA?AV01@$$QEAI@Z @ 0x18036EC80 (--$Start@I@OnNewNotificationActivity@SoftLandingTelemetry@@SA-AV01@$$QEAI@Z.c)
 *     ??1OnNewNotificationActivity@SoftLandingTelemetry@@QEAA@XZ @ 0x18036F0BC (--1OnNewNotificationActivity@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?Show@CSoftLandingExperienceManager@@AEAAJXZ @ 0x180370D8C (-Show@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180371098 (-Stop@-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wi.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSoftLandingExperienceManager::OnNewNotification(CSoftLandingExperienceManager *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v5; // [rsp+20h] [rbp-168h] BYREF
  __int64 v6; // [rsp+28h] [rbp-160h]
  _BYTE v7[320]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v6 = -2LL;
  v5 = *((_DWORD *)this + 80);
  SoftLandingTelemetry::OnNewNotificationActivity::Start<unsigned int>(
    (SoftLandingTelemetry::OnNewNotificationActivity *)v7,
    (unsigned int *)&v5);
  v2 = CSoftLandingExperienceManager::Show(this);
  v3 = v2;
  if ( v2 >= 0 )
  {
    wil::ActivityBase<SoftLandingLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v7);
    v3 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x169,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (const char *)(unsigned int)v2);
  }
  SoftLandingTelemetry::OnNewNotificationActivity::~OnNewNotificationActivity((SoftLandingTelemetry::OnNewNotificationActivity *)v7);
  return v3;
}
