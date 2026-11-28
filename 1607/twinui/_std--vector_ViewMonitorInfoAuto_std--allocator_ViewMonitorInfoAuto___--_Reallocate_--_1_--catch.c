/*
 * XREFs of _std::vector_ViewMonitorInfoAuto_std::allocator_ViewMonitorInfoAuto___::_Reallocate_::_1_::catch$0 @ 0x180422B7E
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1801CDEF4 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_ViewMonitorInfoAuto_std::allocator_ViewMonitorInfoAuto___::_Reallocate_::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  operator delete(*(void **)(a2 + 88));
  throw;
}
