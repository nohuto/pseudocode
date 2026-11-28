/*
 * XREFs of ?ReloadKnownGameList@IsGameManager@@UEAAXXZ @ 0x18004B330
 * Callers:
 *     ?CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ @ 0x180064864 (-CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ.c)
 *     ?DirChangeCallback@IsGameManager@@CAXPEAXE@Z @ 0x1800B3950 (-DirChangeCallback@IsGameManager@@CAXPEAXE@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z @ 0x18004ACF4 (-UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z.c)
 *     ?LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z @ 0x18004B0E0 (-LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall IsGameManager::ReloadKnownGameList(IsGameManager *this)
{
  HRESULT KGLFromGameDVRFolder; // eax
  HRESULT v3; // eax
  void (__fastcall *pfnKGLRefreshedCallback)(void *); // rax
  void *retaddr; // [rsp+28h] [rbp+0h]
  bool fUpdated; // [rsp+30h] [rbp+8h] BYREF

  if ( !_InterlockedExchange(&this->_fReloadInProgress, 1) )
  {
    fUpdated = 0;
    if ( !this->_spKnownGameList.ptr_ )
    {
      KGLFromGameDVRFolder = IsGameManager::LoadKGLFromGameDVRFolder(this, 1);
      if ( KGLFromGameDVRFolder < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x160u,
          "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          KGLFromGameDVRFolder);
    }
    IsGameManager::UpdateGameDVRKGLCopy(this, this->_KGLRevision, &fUpdated);
    if ( !this->_spKnownGameList.ptr_ )
    {
      v3 = IsGameManager::LoadKGLFromGameDVRFolder(this, 0);
      if ( v3 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x16Du,
          "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          v3);
    }
    if ( fUpdated )
    {
      pfnKGLRefreshedCallback = this->_pfnKGLRefreshedCallback;
      if ( pfnKGLRefreshedCallback )
        pfnKGLRefreshedCallback(this->_pvKGLRefreshedCallbackParam);
    }
    _InterlockedExchange(&this->_fReloadInProgress, 0);
  }
}
