/*
 * XREFs of ?IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z @ 0x18004B3A0
 * Callers:
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x18006141C (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPathProcessNameFromProcessId@IsGameManager@@AEAAJKPEAVString@Internal@Windows@@@Z @ 0x18004A23C (-GetPathProcessNameFromProcessId@IsGameManager@@AEAAJKPEAVString@Internal@Windows@@@Z.c)
 *     ?CheckKGLForIsGameFromProcessId@IsGameManager@@AEAAJKU_GUID@@KPEA_NPEAVString@Internal@Windows@@@Z @ 0x18004A8E4 (-CheckKGLForIsGameFromProcessId@IsGameManager@@AEAAJKU_GUID@@KPEA_NPEAVString@Internal@Windows@@.c)
 *     ?wil_details_RecordUsageInPropertyCache@@YA?AUwil_details_RecordUsageResult@@PEATwil_details_FeaturePropertyCache@@W4wil_details_ServiceReportingKind@@II@Z @ 0x18004BB24 (-wil_details_RecordUsageInPropertyCache@@YA-AUwil_details_RecordUsageResult@@PEATwil_details_Fea.c)
 *     ?RecordFeatureUsageCallback@details@wil@@YAXIPEATwil_details_FeaturePropertyCache@@PEAUwil_details_RecordUsageResult@@@Z @ 0x18004BC50 (-RecordFeatureUsageCallback@details@wil@@YAXIPEATwil_details_FeaturePropertyCache@@PEAUwil_detai.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_ExperimentalKGL@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800CB048 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_ExperimentalKGL@@@wil@@CA-AW.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetAutoGameModeFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@PEAUGameConfigInfo@@@Z @ 0x1801F17F0 (-GetAutoGameModeFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@PEAUGameConfigInfo@@@Z.c)
 *     ?GetTitleIdFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@W4Enum@GameType@ExecutionModel@@PEAVString@Internal@Windows@@@Z @ 0x1801F1D90 (-GetTitleIdFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@W4Enum@GameType@ExecutionModel@@PEAVS.c)
 *     ?IsEnabledInGameConfigStore@IsGameManager@@AEAAJU_GUID@@PEA_N1PEAK@Z @ 0x1801F1F98 (-IsEnabledInGameConfigStore@IsGameManager@@AEAAJU_GUID@@PEA_N1PEAK@Z.c)
 */

__int64 __fastcall IsGameManager::IsWin32GameFromHwnd(IsGameManager *this, HWND hWnd, GameConfigInfo *pConfigInfo)
{
  HRESULT v6; // eax
  HRESULT v7; // ebx
  DWORD v8; // edx
  IsGameManager *v9; // rcx
  HRESULT PathProcessNameFromProcessId; // eax
  HRESULT v11; // ebx
  HRESULT v12; // esi
  int v13; // esi
  HSTRING__ *hstring; // rbx
  unsigned int v15; // ebx
  unsigned int v16; // r15d
  HSTRING__ *v17; // rcx
  _GUID v18; // xmm6
  int IsEnabledInGameConfigStore; // ebx
  const wchar_t *StringRawBuffer; // rax
  int v22; // eax
  unsigned int v23; // edx
  ExecutionModel::IGameConfigStore *Myptr; // rcx
  ExecutionModel::GameType::Enum v25; // r8d
  ExecutionModel::IGameConfigStore *v26; // rcx
  HRESULT v27; // eax
  HRESULT TitleIdFromGameConfigStore; // eax
  ExecutionModel::IGameConfigStore *v29; // rcx
  HRESULT v30; // eax
  unsigned int v31; // esi
  unsigned int dwProcessId; // [rsp+58h] [rbp-79h] BYREF
  bool v33; // [rsp+5Ch] [rbp-75h] BYREF
  unsigned int dwValue; // [rsp+60h] [rbp-71h] BYREF
  wil_ReportingKind v35[4]; // [rsp+68h] [rbp-69h] BYREF
  Windows::Internal::String pProcessName[2]; // [rsp+78h] [rbp-59h] BYREF
  int v37; // [rsp+88h] [rbp-49h] BYREF
  wil_details_RecordUsageResult result; // [rsp+90h] [rbp-41h] BYREF
  _GUID v39; // [rsp+A8h] [rbp-29h] BYREF
  int v40; // [rsp+B8h] [rbp-19h]
  wil_details_RecordUsageResult v41; // [rsp+C8h] [rbp-9h] BYREF
  void *retaddr; // [rsp+130h] [rbp+5Fh]

  v37 = 4;
  dwValue = 0;
  dwProcessId = 0;
  if ( (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_ExperimentalKGL>::GetFeaturePropertyCache'::`2'::data.cache & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_ExperimentalKGL>::GetCachedFeatureEnabledState((bool)this);
  LOBYTE(v39.Data2) = 0;
  LODWORD(pProcessName[0]._hstring) = 0;
  v39.Data1 = 0;
  WORD2(pProcessName[0]._hstring) = v39.Data2;
  v35[0] = wil_ReportingKind_DeviceUsage;
  v41 = *wil_details_RecordUsageInPropertyCache(
           &result,
           &`wil::Feature<__WilFeatureTraits_Feature_ExperimentalKGL>::GetFeaturePropertyCache'::`2'::data,
           wil_details_ServiceReportingKind_PotentialDeviceUsage,
           0,
           1u);
  if ( g_wil_details_recordFeatureUsage )
  {
    if ( g_wil_details_recordFeatureUsage == wil::details::RecordFeatureUsageCallback )
      wil::details::RecordFeatureUsageCallback(
        0x8C7B6Eu,
        &`wil::Feature<__WilFeatureTraits_Feature_ExperimentalKGL>::GetFeaturePropertyCache'::`2'::data,
        &v41);
    else
      g_wil_details_recordFeatureUsage(
        0x8C7B6Eu,
        &`wil::Feature<__WilFeatureTraits_Feature_ExperimentalKGL>::GetFeaturePropertyCache'::`2'::data,
        &v41);
    if ( (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_ExperimentalKGL>::GetFeaturePropertyCache'::`2'::data.cache & 0x30) == 0x20 )
    {
      *(_QWORD *)&v39.Data1 = 0LL;
      v40 = 0;
      *(_QWORD *)v39.Data4 = 6LL;
      g_wil_details_recordFeatureUsage(9206638u, 0LL, (wil_details_RecordUsageResult *)&v39);
    }
  }
  if ( !v41.ignoredUse && g_wil_details_pfnFeatureLoggingHook )
    g_wil_details_pfnFeatureLoggingHook(
      0x8C7B6Eu,
      (const FEATURE_LOGGED_TRAITS *)pProcessName,
      0LL,
      0,
      v35,
      0LL,
      0,
      1uLL);
  v6 = this->_spGameConfigStore._Myptr->GetGlobalProperty(
         this->_spGameConfigStore._Myptr,
         GameDvr_FSEBehavior,
         (unsigned __int8 *)&dwProcessId,
         (unsigned int *)&v37);
  v7 = v6;
  if ( v6 < 0 )
  {
    v23 = 1994;
  }
  else
  {
    if ( dwProcessId != 3
      || (Myptr = this->_spGameConfigStore._Myptr,
          dwProcessId = 0,
          v37 = 4,
          v6 = Myptr->SetGlobalProperty(Myptr, GameDvr_FSEBehavior, (unsigned __int8 *)&dwProcessId, 4u),
          v7 = v6,
          v6 >= 0) )
    {
      v7 = 0;
      goto LABEL_12;
    }
    v23 = 2013;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v23,
    "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    v6);
LABEL_12:
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0xD1u, "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", v7);
  *(_WORD *)&pConfigInfo->fIsGame = 0;
  pConfigInfo->fIsExplorer = 0;
  GetWindowThreadProcessId(hWnd, &dwValue);
  v8 = dwValue;
  pProcessName[0]._hstring = 0LL;
  pConfigInfo->fIsExplorer = 0;
  PathProcessNameFromProcessId = IsGameManager::GetPathProcessNameFromProcessId(v9, v8, pProcessName);
  v11 = -2147024891;
  v12 = PathProcessNameFromProcessId;
  if ( PathProcessNameFromProcessId == -2147024891 )
  {
    if ( pProcessName[0]._hstring )
      WindowsDeleteString(pProcessName[0]._hstring);
    goto LABEL_34;
  }
  if ( PathProcessNameFromProcessId < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x63Bu,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      PathProcessNameFromProcessId);
    if ( pProcessName[0]._hstring )
      WindowsDeleteString(pProcessName[0]._hstring);
    v11 = v12;
  }
  else
  {
    v13 = 0;
    hstring = pProcessName[0]._hstring;
    if ( !pConfigInfo->fIsExplorer )
    {
      do
      {
        if ( v13 )
          break;
        StringRawBuffer = WindowsGetStringRawBuffer(hstring, 0LL);
        v22 = _wcsicmp(StringRawBuffer, g_rgExplorerApps[0]);
        v13 = 1;
        pConfigInfo->fIsExplorer = v22 == 0;
      }
      while ( v22 );
    }
    if ( hstring )
      WindowsDeleteString(hstring);
    v11 = 0;
  }
  if ( v11 < 0 )
  {
LABEL_34:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xDAu,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      v11);
    return (unsigned int)v11;
  }
  if ( pConfigInfo->fIsExplorer )
    return 0LL;
  v15 = dwValue;
  pConfigInfo->fIsGame = 0;
  v16 = 0;
  pConfigInfo->fIsRestricted = 0;
  v17 = pConfigInfo->presenceId._hstring;
  dwProcessId = 0;
  v18 = ExecutionModel::GameId::Invalid;
  v39 = ExecutionModel::GameId::Invalid;
  if ( v17 )
  {
    WindowsDeleteString(v17);
    pConfigInfo->presenceId._hstring = 0LL;
  }
  IsEnabledInGameConfigStore = this->_spGameConfigStore._Myptr->GetGameIdByPID(
                                 this->_spGameConfigStore._Myptr,
                                 v15,
                                 &v39);
  if ( IsEnabledInGameConfigStore >= 0 )
  {
    *(_GUID *)&pProcessName[0]._hstring = v39;
    IsEnabledInGameConfigStore = IsGameManager::IsEnabledInGameConfigStore(
                                   this,
                                   (_GUID *)pProcessName,
                                   &pConfigInfo->fIsGame,
                                   &pConfigInfo->fIsRestricted,
                                   &dwProcessId);
    if ( IsEnabledInGameConfigStore >= 0 )
    {
      if ( !dwProcessId )
      {
        v26 = this->_spGameConfigStore._Myptr;
        dwProcessId = 1;
        *(_GUID *)&pProcessName[0]._hstring = v39;
        v27 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, Windows::Internal::String *, _QWORD, unsigned int *, int))v26->SetGameProperty)(
                v26,
                pProcessName,
                0LL,
                &dwProcessId,
                4);
        if ( v27 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x342u,
            "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            v27);
      }
      *(_GUID *)&pProcessName[0]._hstring = v39;
      TitleIdFromGameConfigStore = IsGameManager::GetTitleIdFromGameConfigStore(
                                     this,
                                     (_GUID *)pProcessName,
                                     v25,
                                     &pConfigInfo->presenceId);
      if ( TitleIdFromGameConfigStore < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x347u,
          "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          TitleIdFromGameConfigStore);
      v18 = v39;
      v16 = dwProcessId;
    }
  }
  v39 = v18;
  if ( IsEnabledInGameConfigStore < 0 )
  {
    if ( (int)IsGameManager::CheckKGLForIsGameFromProcessId(this, dwValue, &v39, v16, &v33, &pConfigInfo->presenceId) >= 0 )
    {
      IsEnabledInGameConfigStore = 0;
      pConfigInfo->fIsGame = v33;
    }
    if ( IsEnabledInGameConfigStore < 0 )
    {
      pConfigInfo->fIsGame = 0;
      return 0LL;
    }
LABEL_56:
    if ( pConfigInfo->fIsGame )
    {
      v39 = v18;
      IsGameManager::GetAutoGameModeFromGameConfigStore(this, &v39, pConfigInfo);
    }
    return 0LL;
  }
  v29 = this->_spGameConfigStore._Myptr;
  v35[0] = wil_ReportingKind_None;
  v30 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, _GUID *, __int64, wil_ReportingKind *, int))v29->SetGameProperty)(
          v29,
          &v39,
          14LL,
          v35,
          4);
  v31 = v30;
  if ( v30 >= 0 )
    goto LABEL_56;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0xECu,
    "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    v30);
  return v31;
}
