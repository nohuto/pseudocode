/*
 * XREFs of ??1?$refcount_ptr@Uerror_info_container@exception_detail@boost@@@exception_detail@boost@@QEAA@XZ @ 0x1802678A4
 * Callers:
 *     _boost::exception_detail::copy_boost_exception_::_1_::dtor$0 @ 0x180274A1F (_boost--exception_detail--copy_boost_exception_--_1_--dtor$0.c)
 *     _boost::exception_detail::copy_boost_exception_::_1_::dtor$1 @ 0x180274A2B (_boost--exception_detail--copy_boost_exception_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall boost::exception_detail::refcount_ptr<boost::exception_detail::error_info_container>::~refcount_ptr<boost::exception_detail::error_info_container>(
        __int64 a1)
{
  return boost::exception_detail::refcount_ptr<boost::exception_detail::error_info_container>::release(a1);
}
