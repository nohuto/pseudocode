/*
 * XREFs of wil::details::ScopeExitFn__lambda_17723581ad07ca67b5acebaa879c881a___::_ScopeExitFn__lambda_17723581ad07ca67b5acebaa879c881a___ @ 0x18009F640
 * Callers:
 *     ?InitializeAgent@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18009FA9C (-InitializeAgent@AgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     _Microsoft::Diagnostics::AgentManager::InitializeAgent_::_1_::dtor$2 @ 0x18009FD42 (_Microsoft--Diagnostics--AgentManager--InitializeAgent_--_1_--dtor$2.c)
 * Callees:
 *     ?RemoveAgent@AgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z @ 0x1800A0194 (-RemoveAgent@AgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_17723581ad07ca67b5acebaa879c881a___::_ScopeExitFn__lambda_17723581ad07ca67b5acebaa879c881a___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    Microsoft::Diagnostics::AgentManager::RemoveAgent(
      *(Microsoft::Diagnostics::AgentManager **)a1,
      ***(_QWORD ***)(a1 + 8),
      -2147467259);
  }
}
