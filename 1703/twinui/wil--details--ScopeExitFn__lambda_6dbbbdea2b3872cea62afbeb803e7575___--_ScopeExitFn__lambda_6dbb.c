/*
 * XREFs of wil::details::ScopeExitFn__lambda_6dbbbdea2b3872cea62afbeb803e7575___::_ScopeExitFn__lambda_6dbbbdea2b3872cea62afbeb803e7575___ @ 0x18024D510
 * Callers:
 *     _DragViewEventSource::Drop_::_1_::dtor$0 @ 0x18024E268 (_DragViewEventSource--Drop_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_6dbbbdea2b3872cea62afbeb803e7575_::operator() @ 0x18024D5FC (_lambda_6dbbbdea2b3872cea62afbeb803e7575_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_6dbbbdea2b3872cea62afbeb803e7575___::_ScopeExitFn__lambda_6dbbbdea2b3872cea62afbeb803e7575___(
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
