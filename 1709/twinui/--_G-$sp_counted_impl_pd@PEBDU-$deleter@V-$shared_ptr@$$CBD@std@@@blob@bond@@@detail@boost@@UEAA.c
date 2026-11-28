/*
 * XREFs of ??_G?$sp_counted_impl_pd@PEBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@detail@boost@@UEAAPEAXI@Z @ 0x18029B6E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

boost::detail::sp_counted_impl_pd<char const *,bond::blob::deleter<std::shared_ptr<char const > > > *__fastcall boost::detail::sp_counted_impl_pd<char const *,bond::blob::deleter<std::shared_ptr<char const>>>::`scalar deleting destructor'(
        boost::detail::sp_counted_impl_pd<char const *,bond::blob::deleter<std::shared_ptr<char const > > > *this,
        char a2)
{
  std::_Ref_count_base *Rep; // rcx

  Rep = this->del.p._Rep;
  if ( Rep )
    std::_Ref_count_base::_Decref(Rep);
  this->__vftable = (boost::detail::sp_counted_impl_pd<char const *,bond::blob::deleter<std::shared_ptr<char const > > >_vtbl *)boost::detail::sp_counted_base::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
