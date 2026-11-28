/*
 * XREFs of std::_Func_impl__lambda_82d42448d29fc23bc35bde4c3f398605__std::allocator_int__void_enum_Microsoft::Diagnostics::RingBufferType_::_Move @ 0x1800D1190
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Func_impl__lambda_82d42448d29fc23bc35bde4c3f398605__std::allocator_int__void_enum_Microsoft::Diagnostics::RingBufferType_::_Move(
        __int64 a1,
        __int64 a2)
{
  if ( a2 )
  {
    *(_QWORD *)a2 = off_18019B5A8;
    *(_OWORD *)(a2 + 8) = *(_OWORD *)(a1 + 8);
    *(_QWORD *)(a2 + 24) = *(_QWORD *)(a1 + 24);
  }
  return a2;
}
