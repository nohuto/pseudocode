/*
 * XREFs of wil::details::ScopeExitFn__lambda_68f06c0c280abb458e24d2f8aeaa75e6___::_ScopeExitFn__lambda_68f06c0c280abb458e24d2f8aeaa75e6___ @ 0x18000CE90
 * Callers:
 *     ?UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800CAA1C (-UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles_::_1_::dtor$7 @ 0x1800CAF05 (_Microsoft--Diagnostics--ScenarioManager--UpdateCampaignFiles_--_1_--dtor$7.c)
 * Callees:
 *     _lambda_68f06c0c280abb458e24d2f8aeaa75e6_::operator() @ 0x18000D0A0 (_lambda_68f06c0c280abb458e24d2f8aeaa75e6_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_68f06c0c280abb458e24d2f8aeaa75e6___::_ScopeExitFn__lambda_68f06c0c280abb458e24d2f8aeaa75e6___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 32) )
  {
    *(_BYTE *)(a1 + 32) = 0;
    return lambda_68f06c0c280abb458e24d2f8aeaa75e6_::operator()();
  }
  return result;
}
