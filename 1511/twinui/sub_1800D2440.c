/*
 * XREFs of sub_1800D2440 @ 0x1800D2440
 * Callers:
 *     sub_1800D2520 @ 0x1800D2520 (sub_1800D2520.c)
 * Callees:
 *     ??1?$_Func_impl@U?$_Callable_obj@V_lambda_8b695f9820225e821433c25f6ed27cb8_@@$0A@@std@@V?$allocator@V?$_Func_class@V?$task@_N@Concurrency@@_N@std@@@2@V?$task@_N@Concurrency@@_N@std@@UEAA@XZ_1 @ 0x1800D24A0 (--1-$_Func_impl@U-$_Callable_obj@V_lambda_8b695f9820225e821433c25f6ed27cb8_@@$0A@@s_ea_1800D24A0.c)
 */

void *__fastcall sub_1800D2440(void *a1, char a2)
{
  std::_Func_impl<std::_Callable_obj<_lambda_8b695f9820225e821433c25f6ed27cb8_,0>,std::allocator<std::_Func_class<Concurrency::task<bool>,bool>>,Concurrency::task<bool>,bool>::~_Func_impl<std::_Callable_obj<_lambda_8b695f9820225e821433c25f6ed27cb8_,0>,std::allocator<std::_Func_class<Concurrency::task<bool>,bool>>,Concurrency::task<bool>,bool>();
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
