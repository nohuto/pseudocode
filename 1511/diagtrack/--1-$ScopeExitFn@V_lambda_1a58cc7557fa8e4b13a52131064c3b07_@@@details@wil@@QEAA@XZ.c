/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_1a58cc7557fa8e4b13a52131064c3b07_@@@details@wil@@QEAA@XZ @ 0x1800C83C4
 * Callers:
 *     _Microsoft::Diagnostics::CUserManager::CUserManager_::_1_::dtor$4 @ 0x1800C8362 (_Microsoft--Diagnostics--CUserManager--CUserManager_--_1_--dtor$4.c)
 * Callees:
 *     _lambda_1a58cc7557fa8e4b13a52131064c3b07_::operator() @ 0x1800C855C (_lambda_1a58cc7557fa8e4b13a52131064c3b07_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_1a58cc7557fa8e4b13a52131064c3b07_>::~ScopeExitFn<_lambda_1a58cc7557fa8e4b13a52131064c3b07_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_1a58cc7557fa8e4b13a52131064c3b07_::operator()(a1);
  }
  return result;
}
