/*
 * XREFs of wil::details::ScopeExitFn__lambda_ffb2f39c81c109ab406dc5bd07ca1b75___::_ScopeExitFn__lambda_ffb2f39c81c109ab406dc5bd07ca1b75___ @ 0x18010E500
 * Callers:
 *     _Microsoft::Diagnostics::Tracer::CancelTracing_::_1_::dtor$0 @ 0x18010EEC3 (_Microsoft--Diagnostics--Tracer--CancelTracing_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_ffb2f39c81c109ab406dc5bd07ca1b75___::_ScopeExitFn__lambda_ffb2f39c81c109ab406dc5bd07ca1b75___(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *((_BYTE *)a1 + 8) )
  {
    result = *a1;
    *((_BYTE *)a1 + 8) = 0;
    *(_BYTE *)(result + 65) = 0;
  }
  return result;
}
