/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_a0d1230963904a2f74e50dd1e4979f12_@@@details@wil@@QEAA@XZ @ 0x1803A3260
 * Callers:
 *     _InputDialMenuStateModel::SetActiveToHighlightedTool_::_1_::dtor$0 @ 0x1803A521C (_InputDialMenuStateModel--SetActiveToHighlightedTool_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_a0d1230963904a2f74e50dd1e4979f12_::operator() @ 0x1803A394C (_lambda_a0d1230963904a2f74e50dd1e4979f12_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_a0d1230963904a2f74e50dd1e4979f12_>::~ScopeExitFn<_lambda_a0d1230963904a2f74e50dd1e4979f12_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_a0d1230963904a2f74e50dd1e4979f12_::operator()();
  }
  return result;
}
