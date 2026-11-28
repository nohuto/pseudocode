/*
 * XREFs of ?FinalizeWindowPlacement@CQuickConnectExperienceManager@@AEAAJHHAEBUtagRECT@@@Z @ 0x18036A6A8
 * Callers:
 *     ?UpdateWindowPosition@CQuickConnectExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18036E130 (-UpdateWindowPosition@CQuickConnectExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??$ExperienceManager_FinalizeWindowPlacement_Finalized@AEAW4Placement@Popups@UI@Windows@@@ExperienceManager_FinalizeWindowPlacement@QuickConnectTelemetry@@QEAAXAEAW4Placement@Popups@UI@Windows@@@Z @ 0x180367984 (--$ExperienceManager_FinalizeWindowPlacement_Finalized@AEAW4Placement@Popups@UI@Windows@@@Experi.c)
 *     ??$ExperienceManager_FinalizeWindowPlacement_Prefered@AEAW4Placement@Popups@UI@Windows@@@ExperienceManager_FinalizeWindowPlacement@QuickConnectTelemetry@@QEAAXAEAW4Placement@Popups@UI@Windows@@@Z @ 0x180367A2C (--$ExperienceManager_FinalizeWindowPlacement_Prefered@AEAW4Placement@Popups@UI@Windows@@@Experie.c)
 *     ??$Start@$$V@ExperienceManager_FinalizeWindowPlacement@QuickConnectTelemetry@@SA?AV01@XZ @ 0x180368798 (--$Start@$$V@ExperienceManager_FinalizeWindowPlacement@QuickConnectTelemetry@@SA-AV01@XZ.c)
 *     ??1ExperienceManager_FinalizeWindowPlacement@QuickConnectTelemetry@@QEAA@XZ @ 0x180369180 (--1ExperienceManager_FinalizeWindowPlacement@QuickConnectTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VQuickConnectLoggingProvider@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18036CB34 (-Stop@-$ActivityBase@VQuickConnectLoggingProvider@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     ?ValidateBoundary@CQuickConnectExperienceManager@@AEAAJW4Placement@Popups@UI@Windows@@HHAEBUtagRECT@@AEA_N@Z @ 0x18036E49C (-ValidateBoundary@CQuickConnectExperienceManager@@AEAAJW4Placement@Popups@UI@Windows@@HHAEBUtagR.c)
 */

__int64 __fastcall CQuickConnectExperienceManager::FinalizeWindowPlacement(
        CQuickConnectExperienceManager *this,
        unsigned int a2,
        unsigned int a3,
        const struct tagRECT *a4)
{
  unsigned int v7; // ebx
  int *v8; // rdi
  int v9; // r15d
  int v10; // r11d
  __int64 v11; // r8
  _BYTE v13[4]; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v14; // [rsp+3Ch] [rbp-CCh]
  _BYTE v15[320]; // [rsp+48h] [rbp-C0h] BYREF
  int v16; // [rsp+188h] [rbp+80h] BYREF
  __m128i si128; // [rsp+18Ch] [rbp+84h]
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  v14 = a2;
  QuickConnectTelemetry::ExperienceManager_FinalizeWindowPlacement::Start<>((QuickConnectTelemetry::ExperienceManager_FinalizeWindowPlacement *)v15);
  v7 = 0;
  if ( !*((_BYTE *)this + 396) )
  {
    QuickConnectTelemetry::ExperienceManager_FinalizeWindowPlacement::ExperienceManager_FinalizeWindowPlacement_Prefered<enum Windows::UI::Popups::Placement &>(
      (__int64)v15,
      (int *)this + 92);
    v8 = &v16;
    v9 = *((_DWORD *)this + 92);
    v10 = 0;
    v11 = v14;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v16 = v9;
    v13[0] = 0;
    while ( 1 )
    {
      if ( !v10 || *v8 != v9 )
      {
        CQuickConnectExperienceManager::ValidateBoundary(this, (unsigned int)*v8, v11, a3, a4, v13);
        if ( v13[0] )
          break;
      }
      ++v10;
      ++v8;
      if ( (unsigned __int64)v10 >= 5 )
      {
        v7 = -2147467259;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x377,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp",
          (const char *)0x80004005LL);
        goto LABEL_9;
      }
    }
    *((_DWORD *)this + 92) = *(&v16 + v10);
    QuickConnectTelemetry::ExperienceManager_FinalizeWindowPlacement::ExperienceManager_FinalizeWindowPlacement_Finalized<enum Windows::UI::Popups::Placement &>(
      (__int64)v15,
      (int *)this + 92);
    wil::ActivityBase<QuickConnectLoggingProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v15);
  }
LABEL_9:
  QuickConnectTelemetry::ExperienceManager_FinalizeWindowPlacement::~ExperienceManager_FinalizeWindowPlacement((QuickConnectTelemetry::ExperienceManager_FinalizeWindowPlacement *)v15);
  return v7;
}
