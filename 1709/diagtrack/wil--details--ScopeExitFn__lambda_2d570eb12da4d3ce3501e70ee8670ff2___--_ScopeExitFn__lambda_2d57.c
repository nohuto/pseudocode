/*
 * XREFs of wil::details::ScopeExitFn__lambda_2d570eb12da4d3ce3501e70ee8670ff2___::_ScopeExitFn__lambda_2d570eb12da4d3ce3501e70ee8670ff2___ @ 0x180030A54
 * Callers:
 *     _StandaloneMain_::_1_::dtor$0 @ 0x180032F2D (_StandaloneMain_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_2d570eb12da4d3ce3501e70ee8670ff2_::operator() @ 0x180030BF8 (_lambda_2d570eb12da4d3ce3501e70ee8670ff2_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_2d570eb12da4d3ce3501e70ee8670ff2___::_ScopeExitFn__lambda_2d570eb12da4d3ce3501e70ee8670ff2___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_2d570eb12da4d3ce3501e70ee8670ff2_::operator()();
  }
  return result;
}
