/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_beb76a894d0ae0e432907038b695058b_@@@details@wil@@QEAA@XZ @ 0x18029A778
 * Callers:
 *     _CAppViewManager::DragComplete_::_1_::dtor$2 @ 0x18029BC6D (_CAppViewManager--DragComplete_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_beb76a894d0ae0e432907038b695058b_::operator() @ 0x18029AD20 (_lambda_beb76a894d0ae0e432907038b695058b_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_beb76a894d0ae0e432907038b695058b_>::~ScopeExitFn<_lambda_beb76a894d0ae0e432907038b695058b_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return lambda_beb76a894d0ae0e432907038b695058b_::operator()();
  }
  return result;
}
