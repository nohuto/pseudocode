/*
 * XREFs of std::_Func_impl__lambda_2fdb2ef3afeaafdbdf5ed8a7a7a6ab23__std::allocator_int__void_long_::_Move @ 0x1800AB9E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Func_impl__lambda_2fdb2ef3afeaafdbdf5ed8a7a7a6ab23__std::allocator_int__void_long_::_Move(
        _QWORD *a1,
        _QWORD *a2)
{
  if ( a2 )
  {
    *a2 = off_1801B39F8;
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
