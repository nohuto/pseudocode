/*
 * XREFs of ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x1800FBE3C
 * Callers:
 *     _lambda_e31835caed9ddc6847735c55d55e4483_::_lambda_invoker_cdecl_ @ 0x1800FBE00 (_lambda_e31835caed9ddc6847735c55d55e4483_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18018C278 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::ResetEvent(void *h)
{
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !ResetEvent(h) )
  {
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, 0x872u, "internal\\sdk\\inc\\wil\\Resource.h");
    JUMPOUT(0x180182D56LL);
  }
}
