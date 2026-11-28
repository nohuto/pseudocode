/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_ca1d81f67f959c5e17617ba4d0332ce4_@@@details@wil@@QEAA@XZ @ 0x1801F6088
 * Callers:
 *     _SystemSettings::DataModel::CUserManagerSingleton::_SwitchToBrokerCallingContext_::_1_::dtor$1 @ 0x1801F81DC (_SystemSettings--DataModel--CUserManagerSingleton--_SwitchToBrokerCallingContext_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_ca1d81f67f959c5e17617ba4d0332ce4_::operator() @ 0x1801F6388 (_lambda_ca1d81f67f959c5e17617ba4d0332ce4_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_ca1d81f67f959c5e17617ba4d0332ce4_>::~ScopeExitFn<_lambda_ca1d81f67f959c5e17617ba4d0332ce4_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_ca1d81f67f959c5e17617ba4d0332ce4_::operator()();
  }
  return result;
}
