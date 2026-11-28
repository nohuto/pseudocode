/*
 * XREFs of wil::details::ScopeExitFn__lambda_af0b470a58abafe54440eb6aa0840769___::_ScopeExitFn__lambda_af0b470a58abafe54440eb6aa0840769___ @ 0x18027A2D4
 * Callers:
 *     _CharmsBarStyleFlyoutExperienceManager::PositionFlyout_::_1_::dtor$0 @ 0x18027C489 (_CharmsBarStyleFlyoutExperienceManager--PositionFlyout_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_af0b470a58abafe54440eb6aa0840769_::operator() @ 0x18027A678 (_lambda_af0b470a58abafe54440eb6aa0840769_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_af0b470a58abafe54440eb6aa0840769___::_ScopeExitFn__lambda_af0b470a58abafe54440eb6aa0840769___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_af0b470a58abafe54440eb6aa0840769_::operator()();
  }
  return result;
}
