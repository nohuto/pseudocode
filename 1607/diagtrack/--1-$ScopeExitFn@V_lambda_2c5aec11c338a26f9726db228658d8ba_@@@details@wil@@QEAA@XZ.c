/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_2c5aec11c338a26f9726db228658d8ba_@@@details@wil@@QEAA@XZ @ 0x1801022F4
 * Callers:
 *     _Microsoft::Diagnostics::CTriggerListener::StartProcessingTriggers_::_1_::dtor$1 @ 0x1800572F0 (_Microsoft--Diagnostics--CTriggerListener--StartProcessingTriggers_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_2c5aec11c338a26f9726db228658d8ba_::operator() @ 0x180102340 (_lambda_2c5aec11c338a26f9726db228658d8ba_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_2c5aec11c338a26f9726db228658d8ba_>::~ScopeExitFn<_lambda_2c5aec11c338a26f9726db228658d8ba_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_2c5aec11c338a26f9726db228658d8ba_::operator()(a1);
  }
  return result;
}
