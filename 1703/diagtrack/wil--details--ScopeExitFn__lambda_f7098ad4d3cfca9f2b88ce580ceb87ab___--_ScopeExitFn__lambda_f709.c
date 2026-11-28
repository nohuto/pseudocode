/*
 * XREFs of wil::details::ScopeExitFn__lambda_f7098ad4d3cfca9f2b88ce580ceb87ab___::_ScopeExitFn__lambda_f7098ad4d3cfca9f2b88ce580ceb87ab___ @ 0x1800CBD8C
 * Callers:
 *     _Microsoft::Diagnostics::CUtcWatchdog::OnTimerExpire_::_1_::dtor$0 @ 0x18008A1BC (_Microsoft--Diagnostics--CUtcWatchdog--OnTimerExpire_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_f7098ad4d3cfca9f2b88ce580ceb87ab_::operator() @ 0x18000DD4C (_lambda_f7098ad4d3cfca9f2b88ce580ceb87ab_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_f7098ad4d3cfca9f2b88ce580ceb87ab___::_ScopeExitFn__lambda_f7098ad4d3cfca9f2b88ce580ceb87ab___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_f7098ad4d3cfca9f2b88ce580ceb87ab_::operator()(a1);
  }
  return result;
}
