/*
 * XREFs of std::_Func_impl__lambda_868728f4cb988811a8a7109f9ca86f80__std::allocator_int__void_bool_::_Do_call @ 0x1800CDD80
 * Callers:
 *     <none>
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180051AB8 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall std::_Func_impl__lambda_868728f4cb988811a8a7109f9ca86f80__std::allocator_int__void_bool_::_Do_call(
        __int64 a1,
        _BYTE *a2)
{
  if ( *a2 )
    wil::details::SetEvent(*(wil::details **)(*(_QWORD *)(a1 + 8) + 72LL), a2);
}
