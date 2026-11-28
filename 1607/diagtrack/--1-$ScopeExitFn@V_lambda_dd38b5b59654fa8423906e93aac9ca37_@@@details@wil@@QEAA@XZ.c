/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_dd38b5b59654fa8423906e93aac9ca37_@@@details@wil@@QEAA@XZ @ 0x1800FCCFC
 * Callers:
 *     _Microsoft::Diagnostics::CETWConsumer::ListenerThreadProc_::_1_::dtor$1 @ 0x180057D49 (_Microsoft--Diagnostics--CETWConsumer--ListenerThreadProc_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_dd38b5b59654fa8423906e93aac9ca37_::operator() @ 0x1800FD1E8 (_lambda_dd38b5b59654fa8423906e93aac9ca37_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_dd38b5b59654fa8423906e93aac9ca37_>::~ScopeExitFn<_lambda_dd38b5b59654fa8423906e93aac9ca37_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_dd38b5b59654fa8423906e93aac9ca37_::operator()(a1);
  }
  return result;
}
