/*
 * XREFs of wil::details::ScopeExitFn__lambda_ba0f0fdc8a9e8487f482ec8dfb32a471___::_ScopeExitFn__lambda_ba0f0fdc8a9e8487f482ec8dfb32a471___ @ 0x1800DD5F0
 * Callers:
 *     _Microsoft::Diagnostics::EscalationEngine::WorkerCallback_::_1_::dtor$2 @ 0x1800DEB9E (_Microsoft--Diagnostics--EscalationEngine--WorkerCallback_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_ba0f0fdc8a9e8487f482ec8dfb32a471_::operator() @ 0x1800DD61C (_lambda_ba0f0fdc8a9e8487f482ec8dfb32a471_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_ba0f0fdc8a9e8487f482ec8dfb32a471___::_ScopeExitFn__lambda_ba0f0fdc8a9e8487f482ec8dfb32a471___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_ba0f0fdc8a9e8487f482ec8dfb32a471_::operator()();
  }
  return result;
}
