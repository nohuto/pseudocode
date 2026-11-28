/*
 * XREFs of _boost::exception_detail::clone_impl_boost::exception_detail::error_info_injector_boost::io::bad_format_string___::clone_impl_boost::exception_detail::error_info_injector_boost::io::bad_format_string____::_1_::dtor$0_1 @ 0x1803BEC2A
 * Callers:
 *     <none>
 * Callees:
 *     ??1clone_base@exception_detail@boost@@UEAA@XZ @ 0x1801E36E8 (--1clone_base@exception_detail@boost@@UEAA@XZ.c)
 */

void __fastcall boost::exception_detail::clone_impl_boost::exception_detail::error_info_injector_boost::io::bad_format_string___::clone_impl_boost::exception_detail::error_info_injector_boost::io::bad_format_string____::_1_::dtor_0_1(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 80) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 80) &= ~1u;
    boost::exception_detail::clone_base::~clone_base((boost::exception_detail::clone_base *)(*(_QWORD *)(a2 + 64) + 96LL));
  }
}
