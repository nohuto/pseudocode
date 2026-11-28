/*
 * XREFs of ?IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z @ 0x18005FF10
 * Callers:
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x180039CD4 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_.c)
 * Callees:
 *     ?CheckIsExplorer@IsGameManager@@AEAAJKPEA_N@Z @ 0x18005F344 (-CheckIsExplorer@IsGameManager@@AEAAJKPEA_N@Z.c)
 *     ?CheckKGLForIsGameFromProcessId@IsGameManager@@AEAAJKU_GUID@@KPEA_NPEAVString@Internal@Windows@@PEAU2@@Z @ 0x18005F3FC (-CheckKGLForIsGameFromProcessId@IsGameManager@@AEAAJKU_GUID@@KPEA_NPEAVString@Internal@Windows@@.c)
 *     ?CheckGameConfigStoreForIsGameFromProcessId@IsGameManager@@AEAAJKPEA_N0PEAKPEAU_GUID@@PEAVString@Internal@Windows@@@Z @ 0x18005F77C (-CheckGameConfigStoreForIsGameFromProcessId@IsGameManager@@AEAAJKPEA_N0PEAKPEAU_GUID@@PEAVString.c)
 *     ?RecordFeatureUsageCallback@details@wil@@YAXIPEATwil_details_FeaturePropertyCache@@PEAUwil_details_RecordUsageResult@@@Z @ 0x180060560 (-RecordFeatureUsageCallback@details@wil@@YAXIPEATwil_details_FeaturePropertyCache@@PEAUwil_detai.c)
 *     ?wil_details_RecordUsageInPropertyCache@@YA?AUwil_details_RecordUsageResult@@PEATwil_details_FeaturePropertyCache@@W4wil_details_ServiceReportingKind@@II@Z @ 0x1800605C4 (-wil_details_RecordUsageInPropertyCache@@YA-AUwil_details_RecordUsageResult@@PEATwil_details_Fea.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_ExperimentalKGL@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800AEA8C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_ExperimentalKGL@@@wil@@CA-AW.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetAutoGameModeFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@PEAUGameConfigInfo@@@Z @ 0x1801D2CD8 (-GetAutoGameModeFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@PEAUGameConfigInfo@@@Z.c)
 *     ?UpdateGameFullPathInGameConfigStore@IsGameManager@@AEAAJKU_GUID@@@Z @ 0x1801D6064 (-UpdateGameFullPathInGameConfigStore@IsGameManager@@AEAAJKU_GUID@@@Z.c)
 *     ?UpdateGameLastRunTime@IsGameManager@@AEAAJU_GUID@@@Z @ 0x1801D6144 (-UpdateGameLastRunTime@IsGameManager@@AEAAJU_GUID@@@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall IsGameManager::IsWin32GameFromHwnd(IsGameManager *this, HWND hWnd, GameConfigInfo *pConfigInfo)
{
  HRESULT v6; // eax
  HRESULT v7; // edi
  HRESULT v8; // eax
  unsigned int v9; // edi
  int v10; // eax
  _GUID v11; // xmm6
  int v12; // edi
  unsigned int v14; // edx
  ExecutionModel::IGameConfigStore *Myptr; // rcx
  ExecutionModel::IGameConfigStore *v16; // r10
  HRESULT v17; // eax
  unsigned int v18; // r14d
  __int64 v19; // rcx
  __int64 v20; // rcx
  HRESULT updated; // eax
  HRESULT v22; // eax
  unsigned int dwValue; // [rsp+58h] [rbp-89h] BYREF
  DWORD pid; // [rsp+5Ch] [rbp-85h] BYREF
  int v25; // [rsp+60h] [rbp-81h] BYREF
  __int16 v26; // [rsp+64h] [rbp-7Dh]
  int v27; // [rsp+68h] [rbp-79h] BYREF
  _GUID gameId_8; // [rsp+78h] [rbp-69h] OVERLAPPED BYREF
  int v29; // [rsp+88h] [rbp-59h] BYREF
  unsigned int pdwRevision; // [rsp+8Ch] [rbp-55h] BYREF
  FEATURE_LOGGED_TRAITS v31; // [rsp+90h] [rbp-51h] BYREF
  wil_details_RecordUsageResult result; // [rsp+98h] [rbp-49h] BYREF
  _GUID gameIdCreatedFromKGL_8; // [rsp+B8h] [rbp-29h] OVERLAPPED BYREF
  int v34; // [rsp+C8h] [rbp-19h]
  wil_details_RecordUsageResult v35; // [rsp+D8h] [rbp-9h] BYREF
  void *retaddr; // [rsp+140h] [rbp+5Fh]

  v29 = 4;
  gameId_8 = ExecutionModel::GameId::Invalid;
  pid = 0;
  pdwRevision = 0;
  v27 = 0;
  if ( (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_ExperimentalKGL>::GetFeaturePropertyCache'::`2'::data.cache & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_ExperimentalKGL>::GetCachedFeatureEnabledState((bool)this);
  LOBYTE(v26) = 0;
  *(_DWORD *)&v31.version = 0;
  *(_WORD *)&v31.stage = v26;
  v25 = 3;
  v35 = *wil_details_RecordUsageInPropertyCache(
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
        &v35);
    else
      g_wil_details_recordFeatureUsage(
        0x8C7B6Eu,
        &`wil::Feature<__WilFeatureTraits_Feature_ExperimentalKGL>::GetFeaturePropertyCache'::`2'::data,
        &v35);
    if ( (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_ExperimentalKGL>::GetFeaturePropertyCache'::`2'::data.cache & 0x30) == 0x20 )
    {
      *(_QWORD *)&gameIdCreatedFromKGL_8.Data1 = 0LL;
      v34 = 0;
      *(_QWORD *)gameIdCreatedFromKGL_8.Data4 = 6LL;
      g_wil_details_recordFeatureUsage(9206638u, 0LL, (wil_details_RecordUsageResult *)&gameIdCreatedFromKGL_8);
    }
  }
  if ( !v35.ignoredUse && g_wil_details_pfnFeatureLoggingHook )
    g_wil_details_pfnFeatureLoggingHook(0x8C7B6Eu, &v31, 0LL, 0, (const wil_ReportingKind *)&v25, 0LL, 0, 1uLL);
  v6 = this->_spGameConfigStore._Myptr->GetGlobalProperty(
         this->_spGameConfigStore._Myptr,
         GameDvr_FSEBehavior,
         (unsigned __int8 *)&v27,
         (unsigned int *)&v29);
  v7 = v6;
  if ( v6 < 0 )
  {
    v14 = 2437;
  }
  else
  {
    if ( v27 != 3
      || (Myptr = this->_spGameConfigStore._Myptr,
          v27 = 0,
          v29 = 4,
          v6 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, __int64, int *))Myptr->SetGlobalProperty)(
                 Myptr,
                 1LL,
                 &v27),
          v7 = v6,
          v6 >= 0) )
    {
      v7 = 0;
      goto LABEL_12;
    }
    v14 = 2456;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v14,
    "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    v6);
LABEL_12:
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0xF0u, "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", v7);
  *(_WORD *)&pConfigInfo->fIsGame = 0;
  pConfigInfo->fIsExplorer = 0;
  GetWindowThreadProcessId(hWnd, &pid);
  v8 = IsGameManager::CheckIsExplorer(this, pid, &pConfigInfo->fIsExplorer);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xF9u,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      v8);
    return v9;
  }
  else
  {
    if ( pConfigInfo->fIsExplorer )
      return 0LL;
    v10 = IsGameManager::CheckGameConfigStoreForIsGameFromProcessId(
            this,
            pid,
            &pConfigInfo->fIsGame,
            &pConfigInfo->fIsRestricted,
            &pdwRevision,
            &gameId_8,
            &pConfigInfo->presenceId);
    v11 = gameId_8;
    v12 = v10;
    if ( v10 < 0 )
    {
      gameIdCreatedFromKGL_8 = ExecutionModel::GameId::Invalid;
      if ( (int)IsGameManager::CheckKGLForIsGameFromProcessId(
                  this,
                  pid,
                  &gameId_8,
                  pdwRevision,
                  (bool *)&dwValue,
                  &pConfigInfo->presenceId,
                  &gameIdCreatedFromKGL_8) >= 0 )
      {
        v12 = 0;
        v19 = *(_QWORD *)&gameIdCreatedFromKGL_8.Data1;
        pConfigInfo->fIsGame = dwValue;
        v20 = v19 - *(_QWORD *)&ExecutionModel::GameId::Invalid.Data1;
        if ( !v20 )
          v20 = *(_QWORD *)gameIdCreatedFromKGL_8.Data4 - *(_QWORD *)ExecutionModel::GameId::Invalid.Data4;
        if ( !v20 )
          goto LABEL_35;
        v11 = gameIdCreatedFromKGL_8;
      }
      if ( v12 < 0 )
      {
LABEL_19:
        pConfigInfo->fIsGame = 0;
        return 0LL;
      }
LABEL_35:
      if ( pConfigInfo->fIsGame )
      {
        gameId_8 = v11;
        IsGameManager::GetAutoGameModeFromGameConfigStore(this, &gameId_8, pConfigInfo);
        gameId_8 = v11;
        updated = IsGameManager::UpdateGameFullPathInGameConfigStore(this, pid, &gameId_8);
        if ( updated < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x12Eu,
            "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            updated);
        gameId_8 = v11;
        v22 = IsGameManager::UpdateGameLastRunTime(this, &gameId_8);
        if ( v22 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x131u,
            "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            v22);
      }
      if ( v12 >= 0 )
        return 0LL;
      goto LABEL_19;
    }
    v16 = this->_spGameConfigStore._Myptr;
    v25 = 0;
    v17 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, _GUID *, __int64, int *, int))v16->SetGameProperty)(
            v16,
            &gameId_8,
            14LL,
            &v25,
            4);
    v18 = v17;
    if ( v17 >= 0 )
      goto LABEL_35;
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x10Bu,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      v17);
    return v18;
  }
}
