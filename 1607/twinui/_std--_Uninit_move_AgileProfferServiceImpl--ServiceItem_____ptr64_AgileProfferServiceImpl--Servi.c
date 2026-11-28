/*
 * XREFs of _std::_Uninit_move_AgileProfferServiceImpl::ServiceItem_____ptr64_AgileProfferServiceImpl::ServiceItem_____ptr64_std::allocator_AgileProfferServiceImpl::ServiceItem__AgileProfferServiceImpl::ServiceItem__::_1_::catch$0 @ 0x1801FBE28
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1801927D8 (--1-$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     _CxxThrowException_0 @ 0x1801CDEF4 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Uninit_move_AgileProfferServiceImpl::ServiceItem_____ptr64_AgileProfferServiceImpl::ServiceItem_____ptr64_std::allocator_AgileProfferServiceImpl::ServiceItem__AgileProfferServiceImpl::ServiceItem__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 i; // rbx

  for ( i = *(_QWORD *)(a2 + 88); i != *(_QWORD *)(a2 + 80); i += 32LL )
    wil::com_ptr_t<IAgileReference,wil::err_exception_policy>::~com_ptr_t<IAgileReference,wil::err_exception_policy>((__int64 *)(i + 24));
  throw;
}
