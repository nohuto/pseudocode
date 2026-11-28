/*
 * XREFs of wil::details::ScopeExitFn__lambda_1447def39009f675a6a0af71c5f3517d___::_ScopeExitFn__lambda_1447def39009f675a6a0af71c5f3517d___ @ 0x180012CB0
 * Callers:
 *     _Microsoft::Diagnostics::SnapTraceActionDef::Execute_::_1_::dtor$2 @ 0x180013235 (_Microsoft--Diagnostics--SnapTraceActionDef--Execute_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_1447def39009f675a6a0af71c5f3517d_::operator() @ 0x180012CC8 (_lambda_1447def39009f675a6a0af71c5f3517d_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_1447def39009f675a6a0af71c5f3517d___::_ScopeExitFn__lambda_1447def39009f675a6a0af71c5f3517d___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_1447def39009f675a6a0af71c5f3517d_::operator()();
  }
  return result;
}
