/*
 * XREFs of ?erase@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@0@Z @ 0x1804DD114
 * Callers:
 *     ?resize@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z @ 0x1800AE110 (-resize@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ @ 0x1800181EC (-_Tidy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ.c)
 *     ??1Metadata@bond@@QEAA@XZ @ 0x18001B8F0 (--1Metadata@bond@@QEAA@XZ.c)
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x18018A1F8 (--1TypeDef@bond@@QEAA@XZ.c)
 *     ??4?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAAAEAV01@AEBV01@@Z @ 0x1804DCC88 (--4-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??4?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1804DCCD8 (--4-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??4Metadata@bond@@QEAAAEAU01@AEBU01@@Z @ 0x1804DCEF0 (--4Metadata@bond@@QEAAAEAU01@AEBU01@@Z.c)
 *     ?clear@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAXXZ @ 0x1804DD080 (-clear@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
std::_Vector_iterator<std::_Vector_val<std::_Simple_types<bond::StructDef> > > *__fastcall std::vector<bond::StructDef>::erase(
        std::vector<bond::StructDef> *this,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<bond::StructDef> > > *result,
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<bond::StructDef> > > _First_arg,
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<bond::StructDef> > > _Last_arg)
{
  bond::StructDef *Mylast; // r14
  bond::StructDef *Ptr; // rbp
  signed __int64 v9; // rbx
  bond::StructDef *v10; // r14
  bond::StructDef *v11; // rbx
  bool i; // zf
  bond::TypeDef *m_value; // r12

  if ( __PAIR128__((unsigned __int64)_Last_arg._Ptr, (unsigned __int64)_First_arg._Ptr) == *(_OWORD *)&this->_Myfirst )
  {
    std::vector<bond::StructDef>::clear(this);
  }
  else if ( _First_arg._Ptr != _Last_arg._Ptr )
  {
    Mylast = this->_Mylast;
    Ptr = _First_arg._Ptr;
    if ( _Last_arg._Ptr != Mylast )
    {
      v9 = (char *)_Last_arg._Ptr - (char *)_First_arg._Ptr;
      do
      {
        bond::Metadata::operator=(&Ptr->metadata, (const bond::Metadata *)((char *)&Ptr->metadata + v9));
        bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::operator=(
          &Ptr->base_def,
          (const bond::nullable<bond::TypeDef,bond::detail::no_allocator,0> *)((char *)&Ptr->base_def + v9));
        std::vector<bond::FieldDef>::operator=(
          &Ptr->fields,
          (const std::vector<bond::FieldDef> *)((char *)&Ptr->fields + v9));
        ++Ptr;
      }
      while ( (bond::StructDef *)((char *)Ptr + v9) != Mylast );
    }
    v10 = this->_Mylast;
    v11 = Ptr;
    for ( i = Ptr == v10; !i; i = v11 == v10 )
    {
      std::vector<bond::FieldDef>::_Tidy(&v11->fields);
      m_value = v11->base_def.m_value;
      if ( m_value )
      {
        bond::TypeDef::~TypeDef(v11->base_def.m_value);
        operator delete(m_value);
        v11->base_def.m_value = 0LL;
      }
      bond::Metadata::~Metadata(&v11->metadata);
      ++v11;
    }
    this->_Mylast = Ptr;
  }
  result->_Ptr = _First_arg._Ptr;
  return result;
}
