/*
 * XREFs of wil::details::ScopeExitFn__lambda_dff36f6f139646655adc8e0e84744cb0___::_ScopeExitFn__lambda_dff36f6f139646655adc8e0e84744cb0___ @ 0x1800CC1D8
 * Callers:
 *     _Microsoft::Diagnostics::CTracer::CancelTracing_::_1_::dtor$0 @ 0x18008A594 (_Microsoft--Diagnostics--CTracer--CancelTracing_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_dff36f6f139646655adc8e0e84744cb0_::operator() @ 0x180076FF0 (_lambda_dff36f6f139646655adc8e0e84744cb0_--operator().c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_dff36f6f139646655adc8e0e84744cb0___::_ScopeExitFn__lambda_dff36f6f139646655adc8e0e84744cb0___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    lambda_dff36f6f139646655adc8e0e84744cb0_::operator()((char **)a1);
  }
}
