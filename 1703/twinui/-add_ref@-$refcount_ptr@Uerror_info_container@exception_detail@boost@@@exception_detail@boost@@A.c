/*
 * XREFs of ?add_ref@?$refcount_ptr@Uerror_info_container@exception_detail@boost@@@exception_detail@boost@@AEAAXXZ @ 0x1802CBC2C
 * Callers:
 *     ??0exception@boost@@QEAA@AEBV01@@Z @ 0x1802C2CF4 (--0exception@boost@@QEAA@AEBV01@@Z.c)
 *     ?copy_boost_exception@exception_detail@boost@@YAXPEAVexception@2@PEBV32@@Z @ 0x1802CC4C8 (-copy_boost_exception@exception_detail@boost@@YAXPEAVexception@2@PEBV32@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall boost::exception_detail::refcount_ptr<boost::exception_detail::error_info_container>::add_ref(
        boost::exception_detail::refcount_ptr<boost::exception_detail::error_info_container> *this)
{
  boost::exception_detail::error_info_container *px; // rcx

  px = this->px_;
  if ( px )
    px->add_ref(px);
}
