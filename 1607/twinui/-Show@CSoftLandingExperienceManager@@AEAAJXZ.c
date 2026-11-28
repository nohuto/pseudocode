/*
 * XREFs of ?Show@CSoftLandingExperienceManager@@AEAAJXZ @ 0x180370D8C
 * Callers:
 *     ?OnNewNotification@CSoftLandingExperienceManager@@AEAAJXZ @ 0x18036FA10 (-OnNewNotification@CSoftLandingExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18004B4B8 (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??$Start@$$V@ShowViewExperience@SoftLandingTelemetry@@SA?AV01@XZ @ 0x18036EC48 (--$Start@$$V@ShowViewExperience@SoftLandingTelemetry@@SA-AV01@XZ.c)
 *     ??1ShowViewExperience@SoftLandingTelemetry@@QEAA@XZ @ 0x18036F0E8 (--1ShowViewExperience@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?ShellNotReady@ShowViewExperience@SoftLandingTelemetry@@QEAAXXZ @ 0x180370D24 (-ShellNotReady@ShowViewExperience@SoftLandingTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180371098 (-Stop@-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wi.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSoftLandingExperienceManager::Show(CSoftLandingExperienceManager *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  _BYTE v5[320]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  SoftLandingTelemetry::ShowViewExperience::Start<>((SoftLandingTelemetry::ShowViewExperience *)v5);
  if ( !*((_BYTE *)this + 384) )
  {
    SoftLandingTelemetry::ShowViewExperience::ShellNotReady((SoftLandingTelemetry::ShowViewExperience *)v5);
    goto LABEL_5;
  }
  v2 = CSingleViewShellExperience::Show(
         (__int64)this + 104,
         (struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *)3);
  v3 = v2;
  if ( v2 >= 0 )
  {
LABEL_5:
    wil::ActivityBase<SoftLandingLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v5);
    v3 = 0;
    goto LABEL_6;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x175,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    (const char *)(unsigned int)v2);
LABEL_6:
  SoftLandingTelemetry::ShowViewExperience::~ShowViewExperience((SoftLandingTelemetry::ShowViewExperience *)v5);
  return v3;
}
