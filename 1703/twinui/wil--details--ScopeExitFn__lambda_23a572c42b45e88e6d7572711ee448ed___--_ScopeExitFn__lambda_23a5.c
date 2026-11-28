/*
 * XREFs of wil::details::ScopeExitFn__lambda_23a572c42b45e88e6d7572711ee448ed___::_ScopeExitFn__lambda_23a572c42b45e88e6d7572711ee448ed___ @ 0x180189A5C
 * Callers:
 *     _IsGameManager::LoadKGLFromGameDVRFolder_::_1_::dtor$2 @ 0x18013C22E (_IsGameManager--LoadKGLFromGameDVRFolder_--_1_--dtor$2.c)
 * Callees:
 *     ?EvaluateUseExperimentalKGL@IsGameManager@@AEAAJPEA_N@Z @ 0x18004A0CC (-EvaluateUseExperimentalKGL@IsGameManager@@AEAAJPEA_N@Z.c)
 *     ??$KGLLoaded@AEAKAEAJAEA_N@BroadcastDVRTraceProvider@@SAXAEAKAEAJAEA_N@Z @ 0x1800CA70C (--$KGLLoaded@AEAKAEAJAEA_N@BroadcastDVRTraceProvider@@SAXAEAKAEAJAEA_N@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_23a572c42b45e88e6d7572711ee448ed___::_ScopeExitFn__lambda_23a572c42b45e88e6d7572711ee448ed___(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3)
{
  IsGameManager *v4; // rcx
  bool pfUseExperimental; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    v4 = *(IsGameManager **)a1;
    pfUseExperimental = 0;
    IsGameManager::EvaluateUseExperimentalKGL(v4, &pfUseExperimental, a3);
    BroadcastDVRTraceProvider::KGLLoaded<unsigned long &,long &,bool &>(
      (wil::details::static_lazy<BroadcastDVRTraceProvider> *)(*(_QWORD *)a1 + 44LL),
      *(HRESULT **)(a1 + 8),
      &pfUseExperimental);
  }
}
