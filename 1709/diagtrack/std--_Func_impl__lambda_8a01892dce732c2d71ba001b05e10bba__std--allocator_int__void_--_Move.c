/*
 * XREFs of std::_Func_impl__lambda_8a01892dce732c2d71ba001b05e10bba__std::allocator_int__void_::_Move @ 0x1800ABA50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Func_impl__lambda_8a01892dce732c2d71ba001b05e10bba__std::allocator_int__void_::_Move(
        _QWORD *a1,
        _QWORD *a2)
{
  if ( a2 )
  {
    *a2 = off_1801B3A58;
    a2[1] = a1[1];
    a2[2] = a1[2];
    a2[3] = a1[3];
    a1[2] = 0LL;
    a1[3] = 0LL;
  }
  return a2;
}
