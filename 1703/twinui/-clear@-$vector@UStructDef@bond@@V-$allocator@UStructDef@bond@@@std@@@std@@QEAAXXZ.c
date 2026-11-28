/*
 * XREFs of ?clear@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAXXZ @ 0x1804DD080
 * Callers:
 *     ?erase@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@0@Z @ 0x1804DD114 (-erase@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAA-AV-$_Vector_iter.c)
 * Callees:
 *     ?_Tidy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ @ 0x1800181EC (-_Tidy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ.c)
 *     ??1Metadata@bond@@QEAA@XZ @ 0x18001B8F0 (--1Metadata@bond@@QEAA@XZ.c)
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x18018A1F8 (--1TypeDef@bond@@QEAA@XZ.c)
 */

void __fastcall std::vector<bond::StructDef>::clear(std::vector<bond::StructDef> *this)
{
  bond::StructDef *Mylast; // rbp
  bond::StructDef *Myfirst; // rbx
  bond::TypeDef **p_m_value; // rsi
  bond::TypeDef *v5; // r14

  Mylast = this->_Mylast;
  Myfirst = this->_Myfirst;
  if ( this->_Myfirst != Mylast )
  {
    p_m_value = &Myfirst->base_def.m_value;
    do
    {
      std::vector<bond::FieldDef>::_Tidy((std::vector<bond::FieldDef> *)(p_m_value + 1));
      v5 = *p_m_value;
      if ( *p_m_value )
      {
        bond::TypeDef::~TypeDef(*p_m_value);
        operator delete(v5);
        *p_m_value = 0LL;
      }
      bond::Metadata::~Metadata(&Myfirst->metadata);
      ++Myfirst;
      p_m_value += 28;
    }
    while ( Myfirst != Mylast );
  }
  this->_Mylast = this->_Myfirst;
}
