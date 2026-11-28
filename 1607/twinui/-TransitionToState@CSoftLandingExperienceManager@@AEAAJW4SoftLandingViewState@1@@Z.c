/*
 * XREFs of ?TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z @ 0x1803718EC
 * Callers:
 *     ?OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18036FCD0 (-OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18004B4B8 (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x18011240C (-SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x1801128A4 (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??$Start@II@EM_TransitionToStateActivity@SoftLandingTelemetry@@SA?AV01@$$QEAI0@Z @ 0x18036ECC4 (--$Start@II@EM_TransitionToStateActivity@SoftLandingTelemetry@@SA-AV01@$$QEAI0@Z.c)
 *     ??1EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAA@XZ @ 0x18036F090 (--1EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?NoOp_SameStateTransition@EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAAXXZ @ 0x18036F5E8 (-NoOp_SameStateTransition@EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAAXXZ.c)
 *     ?RegisterForRawInput@CSoftLandingExperienceManager@@AEAAJ_N@Z @ 0x180370800 (-RegisterForRawInput@CSoftLandingExperienceManager@@AEAAJ_N@Z.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180371098 (-Stop@-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wi.c)
 *     ?ViewHidden@EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAAXXZ @ 0x180371B18 (-ViewHidden@EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAAXXZ.c)
 *     ?ViewShown@EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAAXXZ @ 0x180371B80 (-ViewShown@EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSoftLandingExperienceManager::TransitionToState(__int64 a1, int a2)
{
  unsigned int v4; // eax
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // eax
  int v11; // eax
  int v13[2]; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v14; // [rsp+30h] [rbp-D8h]
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-D0h] BYREF
  HSTRING v16; // [rsp+50h] [rbp-B8h]
  __int64 v17[40]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  v14 = -2LL;
  v13[0] = a2;
  v13[1] = *(_DWORD *)(a1 + 320);
  SoftLandingTelemetry::EM_TransitionToStateActivity::Start<unsigned int,unsigned int>(
    (SoftLandingTelemetry::EM_TransitionToStateActivity *)v17,
    (unsigned int *)&v13[1],
    (unsigned int *)v13);
  v4 = *(_DWORD *)(a1 + 320);
  if ( v4 == a2 )
  {
    SoftLandingTelemetry::EM_TransitionToStateActivity::NoOp_SameStateTransition((SoftLandingTelemetry::EM_TransitionToStateActivity *)v17);
    goto LABEL_28;
  }
  if ( v4 < 2 )
  {
    if ( (unsigned int)a2 > 1 )
    {
      v5 = CSoftLandingExperienceManager::RegisterForRawInput((CSoftLandingExperienceManager *)a1, 0);
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 499LL;
        goto LABEL_6;
      }
    }
  }
  else if ( (unsigned int)a2 <= 1 )
  {
    v5 = CSoftLandingExperienceManager::RegisterForRawInput((CSoftLandingExperienceManager *)a1, 1);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 495LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        (const char *)(unsigned int)v5);
      goto LABEL_12;
    }
  }
  v6 = 0;
LABEL_12:
  if ( (v6 & 0x80000000) == 0 )
  {
    *(_DWORD *)(a1 + 324) = *(_DWORD *)(a1 + 320);
    *(_DWORD *)(a1 + 320) = a2;
    if ( a2 >= 0 )
    {
      if ( a2 <= 1 )
      {
        v16 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"Windows.Internal.ShellExperience.SoftLanding",
          0x2Du,
          0x2Cu);
        v11 = CSingleViewShellExperience::SetArgs((HSTRING *)(a1 + 104), v16);
        v6 = v11;
        v16 = 0LL;
        if ( v11 >= 0 )
        {
          v11 = CSingleViewShellExperience::Show(
                  a1 + 104,
                  (struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *)1);
          v6 = v11;
          if ( v11 >= 0 )
          {
            SoftLandingTelemetry::EM_TransitionToStateActivity::ViewShown((SoftLandingTelemetry::EM_TransitionToStateActivity *)v17);
            goto LABEL_28;
          }
          v9 = 465LL;
        }
        else
        {
          v9 = 464LL;
        }
        v8 = (unsigned int)v11;
        goto LABEL_25;
      }
      if ( a2 == 2 )
      {
        v10 = CSingleViewShellExperience::DestroyView((CSingleViewShellExperience *)(a1 + 104));
        v6 = v10;
        if ( v10 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x183,
            (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
            (const char *)(unsigned int)v10);
          v8 = v6;
          v9 = 469LL;
          goto LABEL_25;
        }
        SoftLandingTelemetry::EM_TransitionToStateActivity::ViewHidden((SoftLandingTelemetry::EM_TransitionToStateActivity *)v17);
      }
    }
LABEL_28:
    wil::ActivityBase<SoftLandingLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v17);
    v6 = 0;
    goto LABEL_29;
  }
  v8 = v6;
  v9 = 454LL;
LABEL_25:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    (const char *)v8);
LABEL_29:
  SoftLandingTelemetry::EM_TransitionToStateActivity::~EM_TransitionToStateActivity((SoftLandingTelemetry::EM_TransitionToStateActivity *)v17);
  return v6;
}
