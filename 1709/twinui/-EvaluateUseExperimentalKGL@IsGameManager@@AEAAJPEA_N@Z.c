/*
 * XREFs of ?EvaluateUseExperimentalKGL@IsGameManager@@AEAAJPEA_N@Z @ 0x18005F0CC
 * Callers:
 *     ?LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z @ 0x18005FBD4 (-LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z.c)
 *     ?RuntimeClassInitialize@IsGameManager@@QEAAJXZ @ 0x180060164 (-RuntimeClassInitialize@IsGameManager@@QEAAJXZ.c)
 *     wil::details::ScopeExitFn__lambda_23a572c42b45e88e6d7572711ee448ed___::_ScopeExitFn__lambda_23a572c42b45e88e6d7572711ee448ed___ @ 0x180160864 (wil--details--ScopeExitFn__lambda_23a572c42b45e88e6d7572711ee448ed___--_ScopeExitFn__lambda_23a5.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ExperimentalKGL@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800AEA34 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ExperimentalKGL@@@wil@@CAX_NW4Report.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsGameManager::EvaluateUseExperimentalKGL(
        IsGameManager *this,
        bool *pfUseExperimental,
        unsigned __int64 a3)
{
  HRESULT v5; // edi
  unsigned int v7; // edx
  ExecutionModel::IGameConfigStore *Myptr; // rcx
  void *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int dwValue; // [rsp+40h] [rbp+8h] BYREF
  unsigned int bufSize; // [rsp+48h] [rbp+10h] BYREF

  dwValue = 0;
  bufSize = 4;
  if ( pfUseExperimental )
    *pfUseExperimental = 0;
  wil::Feature<__WilFeatureTraits_Feature_ExperimentalKGL>::ReportUsageToService(
    (bool)this,
    (wil::ReportingKind)pfUseExperimental,
    a3);
  v5 = this->_spGameConfigStore._Myptr->GetGlobalProperty(
         this->_spGameConfigStore._Myptr,
         GameDvr_FSEBehavior,
         (unsigned __int8 *)&dwValue,
         &bufSize);
  if ( v5 < 0 )
  {
    v7 = 2437;
LABEL_9:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v7,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      v5);
    return (unsigned int)v5;
  }
  if ( dwValue == 3 )
  {
    Myptr = this->_spGameConfigStore._Myptr;
    dwValue = 0;
    bufSize = 4;
    v5 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, __int64, unsigned int *))Myptr->SetGlobalProperty)(
           Myptr,
           1LL,
           &dwValue);
    if ( v5 < 0 )
    {
      v7 = 2456;
      goto LABEL_9;
    }
  }
  if ( pfUseExperimental )
    *pfUseExperimental = 0;
  return 0LL;
}
