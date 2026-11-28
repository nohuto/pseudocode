/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_3752109e28d6ea02fd1f915d996064c2_@@@details@wil@@QEAA@XZ @ 0x180275060
 * Callers:
 *     _CApplicationViewManager::RemoveApplicationView_::_1_::dtor$0 @ 0x1801F0610 (_CApplicationViewManager--RemoveApplicationView_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_3752109e28d6ea02fd1f915d996064c2_::operator() @ 0x180274F3C (_lambda_3752109e28d6ea02fd1f915d996064c2_--operator().c)
 */

_DWORD *__fastcall wil::details::ScopeExitFn<_lambda_3752109e28d6ea02fd1f915d996064c2_>::~ScopeExitFn<_lambda_3752109e28d6ea02fd1f915d996064c2_>(
        __int64 a1)
{
  _DWORD *result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return lambda_3752109e28d6ea02fd1f915d996064c2_::operator()(a1);
  }
  return result;
}
