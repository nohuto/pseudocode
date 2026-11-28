/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_e046b8ef1a49262cff674a268c98a552_@@@details@wil@@QEAA@XZ @ 0x1800AAA60
 * Callers:
 *     _Microsoft::Diagnostics::CUtcApiManager::IsTraceRunning_::_1_::dtor$0 @ 0x1800AD75B (_Microsoft--Diagnostics--CUtcApiManager--IsTraceRunning_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_e046b8ef1a49262cff674a268c98a552_::operator() @ 0x1800AB224 (_lambda_e046b8ef1a49262cff674a268c98a552_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_e046b8ef1a49262cff674a268c98a552_>::~ScopeExitFn<_lambda_e046b8ef1a49262cff674a268c98a552_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_e046b8ef1a49262cff674a268c98a552_::operator()();
  }
  return result;
}
