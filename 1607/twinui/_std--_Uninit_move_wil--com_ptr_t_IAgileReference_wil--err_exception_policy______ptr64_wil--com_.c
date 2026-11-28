/*
 * XREFs of _std::_Uninit_move_wil::com_ptr_t_IAgileReference_wil::err_exception_policy______ptr64_wil::com_ptr_t_IAgileReference_wil::err_exception_policy______ptr64_std::allocator_wil::com_ptr_t_IAgileReference_wil::err_exception_policy____wil::com_ptr_t_IAgileReference_wil::err_exception_policy____::_1_::catch$0 @ 0x1801F8A77
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1801927D8 (--1-$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     _CxxThrowException_0 @ 0x1801CDEF4 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Uninit_move_wil::com_ptr_t_IAgileReference_wil::err_exception_policy______ptr64_wil::com_ptr_t_IAgileReference_wil::err_exception_policy______ptr64_std::allocator_wil::com_ptr_t_IAgileReference_wil::err_exception_policy____wil::com_ptr_t_IAgileReference_wil::err_exception_policy____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 *i; // rbx

  for ( i = *(__int64 **)(a2 + 88); i != *(__int64 **)(a2 + 80); ++i )
    wil::com_ptr_t<IAgileReference,wil::err_exception_policy>::~com_ptr_t<IAgileReference,wil::err_exception_policy>(i);
  throw;
}
