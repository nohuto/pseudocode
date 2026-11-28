/*
 * XREFs of ??1?$refcount_ptr@Uerror_info_container@exception_detail@boost@@@exception_detail@boost@@QEAA@XZ @ 0x1802C3EC8
 * Callers:
 *     _boost::exception_detail::copy_boost_exception_::_1_::dtor$0 @ 0x1802CC577 (_boost--exception_detail--copy_boost_exception_--_1_--dtor$0.c)
 *     _boost::exception_detail::copy_boost_exception_::_1_::dtor$1 @ 0x1802CC583 (_boost--exception_detail--copy_boost_exception_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall boost::exception_detail::refcount_ptr<boost::exception_detail::error_info_container>::~refcount_ptr<boost::exception_detail::error_info_container>(
        boost::exception_detail::refcount_ptr<boost::exception_detail::error_info_container> *this)
{
  boost::exception_detail::refcount_ptr<boost::exception_detail::error_info_container>::release(this);
}
