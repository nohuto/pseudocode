/*
 * XREFs of wil::details::ScopeExitFn__lambda_188711a3624339e5688a920e050c78e3___::_ScopeExitFn__lambda_188711a3624339e5688a920e050c78e3___ @ 0x180102058
 * Callers:
 *     _Microsoft::Diagnostics::CAgent::SocketTransportThreadRoutine_::_1_::dtor$0 @ 0x1801030B7 (_Microsoft--Diagnostics--CAgent--SocketTransportThreadRoutine_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_188711a3624339e5688a920e050c78e3_::operator() @ 0x180102178 (_lambda_188711a3624339e5688a920e050c78e3_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_188711a3624339e5688a920e050c78e3___::_ScopeExitFn__lambda_188711a3624339e5688a920e050c78e3___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_188711a3624339e5688a920e050c78e3_::operator()();
  }
  return result;
}
