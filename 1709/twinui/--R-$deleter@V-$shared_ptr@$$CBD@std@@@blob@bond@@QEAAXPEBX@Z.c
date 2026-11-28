/*
 * XREFs of ??R?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@QEAAXPEBX@Z @ 0x18029B5C4
 * Callers:
 *     _boost::detail::shared_count::shared_count_char_const_____ptr64_bond::blob::deleter_std::shared_ptr_char_const_______::_1_::catch$2 @ 0x180293171 (_boost--detail--shared_count--shared_count_char_const_____ptr64_bond--blob--deleter_ea_180293171.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall bond::blob::deleter<std::shared_ptr<char const>>::operator()(
        bond::blob::deleter<std::shared_ptr<char const > > *this,
        const void *__formal)
{
  std::_Ref_count_base *Rep; // rax

  Rep = this->p._Rep;
  this->p._Rep = 0LL;
  this->p._Ptr = 0LL;
  if ( Rep )
    std::_Ref_count_base::_Decref(Rep);
}
