/*
 * XREFs of std::_Func_impl__lambda_fc481c51c2211580804b1bdabf5172a8__std::allocator_int__void_::_Move @ 0x18000AB80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Func_impl__lambda_fc481c51c2211580804b1bdabf5172a8__std::allocator_int__void_::_Move(
        __int64 a1,
        __int64 a2)
{
  if ( a2 )
  {
    *(_QWORD *)a2 = off_1801B3730;
    *(_OWORD *)(a2 + 8) = *(_OWORD *)(a1 + 8);
  }
  return a2;
}
