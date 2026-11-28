/*
 * XREFs of std::_Func_impl__lambda_77e0447e930f37834e4f21a64258fe67__std::allocator_int__void_bool_::_Do_call @ 0x1800599F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180059DE4 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall std::_Func_impl__lambda_77e0447e930f37834e4f21a64258fe67__std::allocator_int__void_bool_::_Do_call(
        __int64 a1,
        _BYTE *a2)
{
  if ( *a2 )
    wil::details::SetEvent(*(wil::details **)(*(_QWORD *)(a1 + 8) + 72LL), a2);
}
