/*
 * XREFs of _lambda_ec0b1cac68bb40c92fef56f17c166dc5_::_lambda_invoker_cdecl_ @ 0x180269310
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801A1248 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall lambda_ec0b1cac68bb40c92fef56f17c166dc5_::_lambda_invoker_cdecl_(
        _WNF_STATE_NAME __p1,
        unsigned int changeStamp,
        _WNF_TYPE_ID *__p3,
        _QWORD *callbackContext,
        const void *buffer,
        unsigned int length)
{
  __int64 v6; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( changeStamp )
  {
    if ( length != 1024 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(retaddr, 0x1389u, "internal\\sdk\\inc\\wil\\resource.h");
      __debugbreak();
    }
    v6 = callbackContext[15];
    if ( !v6 )
      __fastfail(7u);
    (*(void (__fastcall **)(__int64, const void *, _WNF_TYPE_ID *))(*(_QWORD *)v6 + 16LL))(v6, buffer, __p3);
  }
  return 0LL;
}
