/*
 * XREFs of ?IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z @ 0x180016310
 * Callers:
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x180039CD4 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_.c)
 * Callees:
 *     ?CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_NPEAU_GUID@@PEAK@Z @ 0x180015E68 (-CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_NPEAU_GUID@@PEAK@Z.c)
 *     ?CheckKGLForIsGameFromAppId@IsGameManager@@AEAAJPEBGU_GUID@@KPEA_NPEAU2@@Z @ 0x1800161A4 (-CheckKGLForIsGameFromAppId@IsGameManager@@AEAAJPEBGU_GUID@@KPEA_NPEAU2@@Z.c)
 *     ?CheckGameConfigStoreForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_N1PEAU_GUID@@PEAK@Z @ 0x180016274 (-CheckGameConfigStoreForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_N1PEAU_GUID@@PEAK@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180061B38 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?GetAutoGameModeFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@PEAUGameConfigInfo@@@Z @ 0x1801D2CD8 (-GetAutoGameModeFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@PEAUGameConfigInfo@@@Z.c)
 *     ?UpdateGameLastRunTime@IsGameManager@@AEAAJU_GUID@@@Z @ 0x1801D6144 (-UpdateGameLastRunTime@IsGameManager@@AEAAJU_GUID@@@Z.c)
 */

__int64 __fastcall IsGameManager::IsGameFromAppId(
        IsGameManager *this,
        const wchar_t *pwszAppId,
        GameConfigInfo *pConfigInfo)
{
  _GUID v6; // xmm6
  HRESULT v7; // ebx
  __int64 v9; // rcx
  __int64 v10; // rcx
  HRESULT updated; // eax
  bool fIsRestricted; // [rsp+30h] [rbp-50h] BYREF
  bool fIsGameInGCS; // [rsp+31h] [rbp-4Fh] BYREF
  bool fIsGameInKGL; // [rsp+32h] [rbp-4Eh] BYREF
  unsigned int revisionInGameConfigStore[3]; // [rsp+34h] [rbp-4Ch] BYREF
  _GUID gameId; // [rsp+40h] [rbp-40h] BYREF
  _GUID gameIdCreatedFromKGL; // [rsp+50h] [rbp-30h] BYREF
  void *retaddr; // [rsp+98h] [rbp+18h]

  *(_WORD *)&pConfigInfo->fIsGame = 0;
  revisionInGameConfigStore[0] = 0;
  fIsRestricted = 0;
  fIsGameInKGL = 0;
  gameId = ExecutionModel::GameId::Invalid;
  fIsGameInGCS = 0;
  if ( (int)IsGameManager::CheckStateRepositoryForIsGameFromAppId(
              this,
              pwszAppId,
              &fIsRestricted,
              &gameId,
              revisionInGameConfigStore) >= 0
    && fIsRestricted )
  {
    pConfigInfo->fIsGame = fIsRestricted;
  }
  else
  {
    fIsRestricted = 0;
    if ( (int)IsGameManager::CheckGameConfigStoreForIsGameFromAppId(
                this,
                pwszAppId,
                &fIsGameInGCS,
                &fIsRestricted,
                &gameId,
                revisionInGameConfigStore) >= 0 )
    {
      pConfigInfo->fIsGame = fIsGameInGCS;
      pConfigInfo->fIsRestricted = fIsRestricted;
    }
  }
  v6 = gameId;
  if ( revisionInGameConfigStore[0] != this->_KGLRevision )
  {
    gameIdCreatedFromKGL = ExecutionModel::GameId::Invalid;
    if ( (int)IsGameManager::CheckKGLForIsGameFromAppId(
                this,
                pwszAppId,
                &gameId,
                revisionInGameConfigStore[0],
                &fIsGameInKGL,
                &gameIdCreatedFromKGL) >= 0 )
    {
      v9 = *(_QWORD *)&gameIdCreatedFromKGL.Data1;
      pConfigInfo->fIsGame = fIsGameInKGL;
      v10 = v9 - *(_QWORD *)&ExecutionModel::GameId::Invalid.Data1;
      if ( !v10 )
        v10 = *(_QWORD *)gameIdCreatedFromKGL.Data4 - *(_QWORD *)ExecutionModel::GameId::Invalid.Data4;
      if ( v10 )
        v6 = gameIdCreatedFromKGL;
    }
  }
  if ( pConfigInfo->fIsGame )
  {
    gameId = v6;
    IsGameManager::GetAutoGameModeFromGameConfigStore(this, &gameId, pConfigInfo);
    gameId = v6;
    updated = IsGameManager::UpdateGameLastRunTime(this, &gameId);
    if ( updated < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x17Eu,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        updated);
  }
  if ( pwszAppId )
    v7 = Windows::Internal::String::_InitializeHelper(&pConfigInfo->presenceId, pwszAppId);
  else
    v7 = -2147467261;
  if ( v7 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x181u,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      v7);
  return (unsigned int)v7;
}
