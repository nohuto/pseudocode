/*
 * XREFs of wil::details::ScopeExitFn__lambda_0d925b80f6beb9ae49fe019560c57285___::_ScopeExitFn__lambda_0d925b80f6beb9ae49fe019560c57285___ @ 0x1800CBE68
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioManager::UpdateCampaignFiles_::_1_::dtor$3 @ 0x18008F7EE (_Microsoft--Diagnostics--CScenarioManager--UpdateCampaignFiles_--_1_--dtor$3.c)
 * Callees:
 *     _lambda_0d925b80f6beb9ae49fe019560c57285_::operator() @ 0x18005B240 (_lambda_0d925b80f6beb9ae49fe019560c57285_--operator().c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_0d925b80f6beb9ae49fe019560c57285___::_ScopeExitFn__lambda_0d925b80f6beb9ae49fe019560c57285___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 32) )
  {
    *(_BYTE *)(a1 + 32) = 0;
    lambda_0d925b80f6beb9ae49fe019560c57285_::operator()(a1);
  }
}
