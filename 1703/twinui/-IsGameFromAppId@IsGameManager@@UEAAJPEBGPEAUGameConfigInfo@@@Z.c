/*
 * XREFs of ?IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z @ 0x18004B660
 * Callers:
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x18006141C (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CheckKGLForIsGameFromAppId@IsGameManager@@AEAAJPEBGU_GUID@@KPEA_N@Z @ 0x18004A3A0 (-CheckKGLForIsGameFromAppId@IsGameManager@@AEAAJPEBGU_GUID@@KPEA_N@Z.c)
 *     ?CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_NPEAU_GUID@@PEAK@Z @ 0x18004A458 (-CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_NPEAU_GUID@@PEAK@Z.c)
 *     ?CheckGameConfigStoreForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_N1PEAU_GUID@@PEAK@Z @ 0x18004A9BC (-CheckGameConfigStoreForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_N1PEAU_GUID@@PEAK@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x1800B14E0 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?GetAutoGameModeFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@PEAUGameConfigInfo@@@Z @ 0x1801F17F0 (-GetAutoGameModeFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@PEAUGameConfigInfo@@@Z.c)
 */

__int64 __fastcall IsGameManager::IsGameFromAppId(
        IsGameManager *this,
        const wchar_t *pwszAppId,
        GameConfigInfo *pConfigInfo)
{
  _GUID v6; // xmm6
  HRESULT v7; // ebx
  _GUID gameId; // [rsp+30h] [rbp-28h] BYREF
  void *retaddr; // [rsp+78h] [rbp+20h]
  bool fIsRestricted; // [rsp+80h] [rbp+28h] BYREF
  bool fIsGameInGCS; // [rsp+88h] [rbp+30h] BYREF
  bool fIsGameInKGL; // [rsp+90h] [rbp+38h] BYREF
  unsigned int revisionInGameConfigStore; // [rsp+98h] [rbp+40h] BYREF

  *(_WORD *)&pConfigInfo->fIsGame = 0;
  revisionInGameConfigStore = 0;
  fIsRestricted = 0;
  gameId = ExecutionModel::GameId::Invalid;
  fIsGameInKGL = 0;
  fIsGameInGCS = 0;
  if ( (int)IsGameManager::CheckStateRepositoryForIsGameFromAppId(
              this,
              pwszAppId,
              &fIsRestricted,
              &gameId,
              &revisionInGameConfigStore) >= 0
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
                &revisionInGameConfigStore) >= 0 )
    {
      pConfigInfo->fIsGame = fIsGameInGCS;
      pConfigInfo->fIsRestricted = fIsRestricted;
    }
  }
  v6 = gameId;
  if ( revisionInGameConfigStore != this->_KGLRevision
    && (int)IsGameManager::CheckKGLForIsGameFromAppId(
              this,
              pwszAppId,
              &gameId,
              revisionInGameConfigStore,
              &fIsGameInKGL) >= 0 )
  {
    pConfigInfo->fIsGame = fIsGameInKGL;
  }
  if ( pConfigInfo->fIsGame )
  {
    gameId = v6;
    IsGameManager::GetAutoGameModeFromGameConfigStore(this, &gameId, pConfigInfo);
  }
  if ( pwszAppId )
    v7 = Windows::Internal::String::_InitializeHelper(&pConfigInfo->presenceId, pwszAppId);
  else
    v7 = -2147467261;
  if ( v7 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x14Cu,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      v7);
  return (unsigned int)v7;
}
