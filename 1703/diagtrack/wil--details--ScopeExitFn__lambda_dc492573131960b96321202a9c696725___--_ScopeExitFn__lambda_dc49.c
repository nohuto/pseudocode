/*
 * XREFs of wil::details::ScopeExitFn__lambda_dc492573131960b96321202a9c696725___::_ScopeExitFn__lambda_dc492573131960b96321202a9c696725___ @ 0x18011B0DC
 * Callers:
 *     _Microsoft::Diagnostics::CEscalationEngine::WorkerCallback_::_1_::dtor$2 @ 0x18011C2B2 (_Microsoft--Diagnostics--CEscalationEngine--WorkerCallback_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_dc492573131960b96321202a9c696725_::operator() @ 0x18011B12C (_lambda_dc492573131960b96321202a9c696725_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_dc492573131960b96321202a9c696725___::_ScopeExitFn__lambda_dc492573131960b96321202a9c696725___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_dc492573131960b96321202a9c696725_::operator()();
  }
  return result;
}
