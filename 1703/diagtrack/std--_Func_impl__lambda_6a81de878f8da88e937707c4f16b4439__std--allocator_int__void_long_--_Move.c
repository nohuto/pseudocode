/*
 * XREFs of std::_Func_impl__lambda_6a81de878f8da88e937707c4f16b4439__std::allocator_int__void_long_::_Move @ 0x1800FB180
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Func_impl__lambda_6a81de878f8da88e937707c4f16b4439__std::allocator_int__void_long_::_Move(
        _QWORD *a1,
        _QWORD *a2)
{
  if ( a2 )
  {
    *a2 = off_18019CC20;
    a2[1] = a1[1];
    a2[2] = a1[2];
    a1[1] = 0LL;
    a1[2] = 0LL;
    a2[3] = a1[3];
    a2[4] = a1[4];
    a1[3] = 0LL;
    a1[4] = 0LL;
  }
  return a2;
}
