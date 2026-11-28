/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_6dbbbdea2b3872cea62afbeb803e7575_@@@details@wil@@QEAA@XZ @ 0x180349818
 * Callers:
 *     _DragViewEventSource::Drop_::_1_::dtor$0 @ 0x18034A538 (_DragViewEventSource--Drop_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_6dbbbdea2b3872cea62afbeb803e7575_::operator() @ 0x18034990C (_lambda_6dbbbdea2b3872cea62afbeb803e7575_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_6dbbbdea2b3872cea62afbeb803e7575_>::~ScopeExitFn<_lambda_6dbbbdea2b3872cea62afbeb803e7575_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 32) )
  {
    *(_BYTE *)(a1 + 32) = 0;
    return lambda_6dbbbdea2b3872cea62afbeb803e7575_::operator()();
  }
  return result;
}
