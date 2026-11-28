/*
 * XREFs of ?RuntimeClassInitialize@IsGameManager@@QEAAJXZ @ 0x18004B768
 * Callers:
 *     ??$MakeAndInitialize@VIsGameManager@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVIsGameManager@@@Z @ 0x1800C9040 (--$MakeAndInitialize@VIsGameManager@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVIsGameManager@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EvaluateUseExperimentalKGL@IsGameManager@@AEAAJPEA_N@Z @ 0x18004A0CC (-EvaluateUseExperimentalKGL@IsGameManager@@AEAAJPEA_N@Z.c)
 *     PiiFilterCreate @ 0x1800CD1BC (PiiFilterCreate.c)
 */

__int64 __fastcall IsGameManager::RuntimeClassInitialize(IsGameManager *this)
{
  HRESULT v2; // eax
  unsigned int v3; // edi
  ExecutionModel::IGameConfigStore *v4; // rdi
  ExecutionModel::IGameConfigStore *Myptr; // rcx
  int v6; // edi
  unsigned __int64 v7; // r8
  HRESULT v8; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  ExecutionModel::IGameConfigStore *pIGameConfigStore; // [rsp+38h] [rbp+10h] BYREF

  pIGameConfigStore = 0LL;
  v2 = CreateGameConfigStoreClient(&pIGameConfigStore);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xBAu,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      v2);
    return v3;
  }
  else
  {
    v4 = pIGameConfigStore;
    Myptr = this->_spGameConfigStore._Myptr;
    if ( pIGameConfigStore != Myptr )
    {
      if ( Myptr )
        FreeGameConfigStoreClient();
      this->_spGameConfigStore._Myptr = v4;
    }
    IsGameManager::_pStaticThis = this;
    v6 = PiiFilterCreate(&this->_piiFilter.PiiFilterHandle);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0xC2u,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        v6 | 0x10000000);
    else
      this->_piiFilter.Initialized = 1;
    this->_fPiiFilterInitialized = v6 >= 0;
    v8 = IsGameManager::EvaluateUseExperimentalKGL(this, 0LL, v7);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0xC5u,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        v8);
    return 0LL;
  }
}
