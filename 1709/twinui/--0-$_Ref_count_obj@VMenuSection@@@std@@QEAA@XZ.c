/*
 * XREFs of ??0?$_Ref_count_obj@VMenuSection@@@std@@QEAA@XZ @ 0x180298D98
 * Callers:
 *     ??$make_shared@VMenuSection@@@std@@YA?AV?$shared_ptr@VMenuSection@@@0@XZ @ 0x18029821C (--$make_shared@VMenuSection@@@std@@YA-AV-$shared_ptr@VMenuSection@@@0@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Ref_count_obj<MenuSection>::_Ref_count_obj<MenuSection>(std::_Ref_count_obj<MenuSection> *this)
{
  std::_Align_type<double,72> *p_Storage; // rbx

  p_Storage = &this->_Storage;
  this->_Uses = 1;
  this->_Weaks = 1;
  this->__vftable = (std::_Ref_count_obj<MenuSection>_vtbl *)std::_Ref_count_obj<MenuSection>::`vftable';
  if ( this != (std::_Ref_count_obj<MenuSection> *)-16LL )
  {
    LODWORD(p_Storage->_Val) = 0;
    *(_OWORD *)&this->_Storage._Pad[8] = 0uLL;
    *(_OWORD *)&this->_Storage._Pad[24] = 0uLL;
    *(_OWORD *)&this->_Storage._Pad[40] = 0uLL;
    *(_QWORD *)&this->_Storage._Pad[32] = 0LL;
    InitializeSRWLock((PSRWLOCK)&this->_Storage._Pad[40]);
    InitializeSRWLock((PSRWLOCK)&p_Storage->_Pad[48]);
    *(_QWORD *)&p_Storage->_Pad[56] = 0LL;
  }
}
