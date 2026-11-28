/*
 * XREFs of _std::_Uninit_move_bond::blob_____ptr64_bond::blob_____ptr64_std::allocator_bond::blob__bond::blob__::_1_::catch$0 @ 0x18025D614
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18001982C (_CxxThrowException_0.c)
 *     ??1shared_count@detail@boost@@QEAA@XZ @ 0x18026824C (--1shared_count@detail@boost@@QEAA@XZ.c)
 */

void __fastcall __noreturn std::_Uninit_move_bond::blob_____ptr64_bond::blob_____ptr64_std::allocator_bond::blob__bond::blob__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 i; // rbx

  for ( i = *(_QWORD *)(a2 + 88); i != *(_QWORD *)(a2 + 80); *(_QWORD *)(a2 + 88) = i )
  {
    *(_QWORD *)(a2 + 88) = i;
    boost::detail::shared_count::~shared_count((boost::detail::shared_count *)(i + 8));
    i += 32LL;
  }
  throw;
}
