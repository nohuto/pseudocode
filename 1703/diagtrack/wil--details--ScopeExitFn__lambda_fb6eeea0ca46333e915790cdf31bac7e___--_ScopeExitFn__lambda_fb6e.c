/*
 * XREFs of wil::details::ScopeExitFn__lambda_fb6eeea0ca46333e915790cdf31bac7e___::_ScopeExitFn__lambda_fb6eeea0ca46333e915790cdf31bac7e___ @ 0x1800FFB78
 * Callers:
 *     _Microsoft::Diagnostics::CAgentManager::InitializeAgent_::_1_::dtor$2 @ 0x180100A68 (_Microsoft--Diagnostics--CAgentManager--InitializeAgent_--_1_--dtor$2.c)
 * Callees:
 *     ?RemoveAgent@CAgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z @ 0x180100ED8 (-RemoveAgent@CAgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_fb6eeea0ca46333e915790cdf31bac7e___::_ScopeExitFn__lambda_fb6eeea0ca46333e915790cdf31bac7e___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    Microsoft::Diagnostics::CAgentManager::RemoveAgent(
      *(Microsoft::Diagnostics::CAgentManager **)a1,
      ***(_QWORD ***)(a1 + 8),
      -2147467259);
  }
}
