/*
 * XREFs of wil::details::ScopeExitFn__lambda_d7661f8af128c694a3dd80cf5e91844f___::_ScopeExitFn__lambda_d7661f8af128c694a3dd80cf5e91844f___ @ 0x180083248
 * Callers:
 *     _Microsoft::Diagnostics::CSnapTraceActionDef::Execute_::_1_::dtor$2 @ 0x180083736 (_Microsoft--Diagnostics--CSnapTraceActionDef--Execute_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_d7661f8af128c694a3dd80cf5e91844f_::operator() @ 0x180083260 (_lambda_d7661f8af128c694a3dd80cf5e91844f_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_d7661f8af128c694a3dd80cf5e91844f___::_ScopeExitFn__lambda_d7661f8af128c694a3dd80cf5e91844f___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_d7661f8af128c694a3dd80cf5e91844f_::operator()();
  }
  return result;
}
