/*
 * XREFs of ?Show@CCortanaExperienceManager@@UEAAJPEAUHSTRING__@@W4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@@Z @ 0x18004E040
 * Callers:
 *     ?Show@XamlLauncherState@@UEAAJPEAUHSTRING__@@@Z @ 0x18004F290 (-Show@XamlLauncherState@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??$Start@PEBG@CortanaExperienceManager_ShowDocked@CortanaProactiveTelemetry@@SA?AV01@$$QEAPEBG@Z @ 0x18002FB08 (--$Start@PEBG@CortanaExperienceManager_ShowDocked@CortanaProactiveTelemetry@@SA-AV01@$$QEAPEBG@Z.c)
 *     ?Stop@?$ActivityBase@VCortanaProactiveLogging@@$00$0IAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18002FB78 (-Stop@-$ActivityBase@VCortanaProactiveLogging@@$00$0IAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ??$CortanaExperienceManager_ShowDocked_LaunchArgs@AEAPEBG@CortanaExperienceManager_ShowDocked@CortanaProactiveTelemetry@@QEAAXAEAPEBG@Z @ 0x18002FC30 (--$CortanaExperienceManager_ShowDocked_LaunchArgs@AEAPEBG@CortanaExperienceManager_ShowDocked@Co.c)
 *     ??1CortanaExperienceManager_ShowDocked@CortanaProactiveTelemetry@@QEAA@XZ @ 0x18002FFEC (--1CortanaExperienceManager_ShowDocked@CortanaProactiveTelemetry@@QEAA@XZ.c)
 *     ??$CortanaExperienceManager_CortanaViewState@AEAW4ExperienceViewState@CSingleViewShellExperience@@@CortanaProactiveTelemetry@@SAXAEAW4ExperienceViewState@CSingleViewShellExperience@@@Z @ 0x18003C7A8 (--$CortanaExperienceManager_CortanaViewState@AEAW4ExperienceViewState@CSingleViewShellExperience.c)
 *     ?GetCortanaEntryPointAndArgs@CCortanaExperienceManager@@AEAAJPEBGI_NPEAPEAUHSTRING__@@@Z @ 0x18004CA1C (-GetCortanaEntryPointAndArgs@CCortanaExperienceManager@@AEAAJPEBGI_NPEAPEAUHSTRING__@@@Z.c)
 *     ?RegisterGlobalBackButton@CCortanaExperienceManager@@AEAAJXZ @ 0x18004CC70 (-RegisterGlobalBackButton@CCortanaExperienceManager@@AEAAJXZ.c)
 *     ?ShowInternal@CCortanaExperienceManager@@AEAAJW4ShowOptions@CSingleViewShellExperience@@W4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@@Z @ 0x18004CDF4 (-ShowInternal@CCortanaExperienceManager@@AEAAJW4ShowOptions@CSingleViewShellExperience@@W4Cortan.c)
 *     ?NotifyAppWithTransitionType@CCortanaExperienceManager@@AEAAJPEAUHSTRING__@@W4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@_N@Z @ 0x18004E3B8 (-NotifyAppWithTransitionType@CCortanaExperienceManager@@AEAAJPEAUHSTRING__@@W4CortanaAppTransiti.c)
 *     ?IsShowForTransitions@CCortanaExperienceManager@@AEAAJPEAUHSTRING__@@PEA_N@Z @ 0x18004E594 (-IsShowForTransitions@CCortanaExperienceManager@@AEAAJPEAUHSTRING__@@PEA_N@Z.c)
 *     ?SetArgs@CCortanaExperienceManager@@AEAAJPEAUHSTRING__@@@Z @ 0x1800F51C4 (-SetArgs@CCortanaExperienceManager@@AEAAJPEAUHSTRING__@@@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800FC928 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CCortanaExperienceManager::Show(__int64 a1, HSTRING a2, unsigned int a3)
{
  const WCHAR *StringRawBuffer; // rsi
  CCortanaExperienceManager *v7; // rcx
  int IsShowForTransitions; // eax
  unsigned int v9; // ebx
  bool v10; // bl
  CCortanaExperienceManager *v11; // rcx
  int CortanaEntryPointAndArgs; // eax
  int v13; // r14d
  int v14; // eax
  int v15; // eax
  __int64 v17; // rax
  __int64 v18; // rdx
  int v19; // [rsp+28h] [rbp-E0h]
  int v20; // [rsp+28h] [rbp-E0h]
  bool v21[8]; // [rsp+38h] [rbp-D0h] BYREF
  HSTRING string; // [rsp+40h] [rbp-C8h] BYREF
  UINT32 length[2]; // [rsp+48h] [rbp-C0h] BYREF
  PCWSTR v24; // [rsp+50h] [rbp-B8h]
  LPCWSTR v25[2]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v26[4]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v27[320]; // [rsp+88h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+210h] [rbp+108h]

  v25[1] = (LPCWSTR)-2LL;
  length[0] = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, length);
  v25[0] = StringRawBuffer;
  string = 0LL;
  v21[0] = 0;
  IsShowForTransitions = CCortanaExperienceManager::IsShowForTransitions(v7, a2, v21);
  v9 = IsShowForTransitions;
  if ( IsShowForTransitions < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D5,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)IsShowForTransitions,
      v19);
    goto LABEL_14;
  }
  WindowsDeleteString(string);
  string = 0LL;
  v10 = v21[0];
  CortanaEntryPointAndArgs = CCortanaExperienceManager::GetCortanaEntryPointAndArgs(
                               v11,
                               (const unsigned __int16 *)StringRawBuffer,
                               length[0],
                               v21[0],
                               &string);
  if ( CortanaEntryPointAndArgs < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1D7,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)CortanaEntryPointAndArgs,
      v20);
  v24 = WindowsGetStringRawBuffer(string, 0LL);
  CortanaProactiveTelemetry::CortanaExperienceManager_ShowDocked::Start<unsigned short const *>((CortanaProactiveTelemetry::CortanaExperienceManager_ShowDocked *)v27);
  CortanaProactiveTelemetry::CortanaExperienceManager_ShowDocked::CortanaExperienceManager_ShowDocked_LaunchArgs<unsigned short const * &>(
    (__int64)v27,
    v25);
  *(_BYTE *)(a1 + 850) = 0;
  CortanaProactiveTelemetry::CortanaExperienceManager_CortanaViewState<enum CSingleViewShellExperience::ExperienceViewState &>((int *)(a1 + 496));
  if ( v10 )
  {
    *(_BYTE *)(a1 + 857) = 0;
    v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v26, off_1805D74B0);
    v15 = CCortanaExperienceManager::NotifyAppWithTransitionType(a1, *(_QWORD *)(v17 + 24), a3, 0LL);
    v9 = v15;
    v26[3] = 0LL;
    if ( v15 >= 0 )
    {
LABEL_10:
      if ( *(_DWORD *)(a1 + 496) == 2 )
        CCortanaExperienceManager::RegisterGlobalBackButton((CCortanaExperienceManager *)a1);
      wil::ActivityBase<CortanaProactiveLogging,1,140737488355328,5,_TlgReflectorTag_Param0IsProviderType>::Stop((CortanaProactiveTelemetry::CortanaExperienceManager_ShowDocked *)v27);
      v9 = 0;
      goto LABEL_13;
    }
    v18 = 494LL;
    goto LABEL_20;
  }
  v13 = 1;
  *(_BYTE *)(a1 + 857) = 1;
  v14 = CCortanaExperienceManager::SetArgs((CCortanaExperienceManager *)a1, a2);
  v9 = v14;
  if ( v14 >= 0 )
  {
    if ( !*(_BYTE *)(a1 + 848) )
    {
      v13 = 0;
      if ( !*(_BYTE *)(a1 + 851) )
        v13 = 4;
    }
    v15 = CCortanaExperienceManager::ShowInternal(a1, v13, a3);
    v9 = v15;
    if ( v15 >= 0 )
      goto LABEL_10;
    v18 = 515LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v15,
      v20);
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1F4,
    (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
    (const char *)(unsigned int)v14,
    v20);
LABEL_13:
  CortanaProactiveTelemetry::CortanaExperienceManager_ShowDocked::~CortanaExperienceManager_ShowDocked((CortanaProactiveTelemetry::CortanaExperienceManager_ShowDocked *)v27);
LABEL_14:
  WindowsDeleteString(string);
  string = 0LL;
  return v9;
}
