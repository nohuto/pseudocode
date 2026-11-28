/*
 * XREFs of _boost::exception_detail::copy_boost_exception_::_1_::dtor$0 @ 0x180274A1F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall boost::exception_detail::copy_boost_exception_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return boost::exception_detail::refcount_ptr<boost::exception_detail::error_info_container>::~refcount_ptr<boost::exception_detail::error_info_container>(a2 + 64);
}
