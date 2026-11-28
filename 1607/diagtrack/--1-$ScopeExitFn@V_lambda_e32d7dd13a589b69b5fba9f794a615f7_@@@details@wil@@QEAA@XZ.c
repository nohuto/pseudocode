/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_e32d7dd13a589b69b5fba9f794a615f7_@@@details@wil@@QEAA@XZ @ 0x1800F4DBC
 * Callers:
 *     _Microsoft::Diagnostics::CAotSlot::IsAotPermitted_::_1_::dtor$0 @ 0x1800F5519 (_Microsoft--Diagnostics--CAotSlot--IsAotPermitted_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_e32d7dd13a589b69b5fba9f794a615f7_::operator() @ 0x1800F4E0C (_lambda_e32d7dd13a589b69b5fba9f794a615f7_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_e32d7dd13a589b69b5fba9f794a615f7_>::~ScopeExitFn<_lambda_e32d7dd13a589b69b5fba9f794a615f7_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_e32d7dd13a589b69b5fba9f794a615f7_::operator()();
  }
  return result;
}
