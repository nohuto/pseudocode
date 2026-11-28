/*
 * XREFs of ??$_Uninit_move@PEAUStructDef@bond@@PEAU12@V?$allocator@UStructDef@bond@@@std@@U12@@std@@YAPEAUStructDef@bond@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UStructDef@bond@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800AE1E0
 * Callers:
 *     ?_Reallocate@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z @ 0x1800ADF74 (-_Reallocate@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??0Metadata@bond@@QEAA@$$QEAU01@@Z @ 0x1804DC334 (--0Metadata@bond@@QEAA@$$QEAU01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
bond::StructDef *__fastcall std::_Uninit_move<bond::StructDef *,bond::StructDef *,std::allocator<bond::StructDef>,bond::StructDef>(
        bond::StructDef *_First,
        bond::StructDef *_Last,
        bond::StructDef *_Dest,
        std::_Wrap_alloc<std::allocator<bond::StructDef> > *a4,
        bond::StructDef *_Last_0,
        std::_Nonscalar_ptr_iterator_tag _Dest_0)
{
  bond::StructDef *v6; // rbx
  bond::TypeDef *m_value; // rdi
  bond::StructDef *i; // rbx
  bond::StructDef *v12; // [rsp+60h] [rbp+18h]

  v12 = _Dest;
  v6 = _Dest;
  try
  {
    while ( _First != _Last )
    {
      if ( v6 )
      {
        bond::Metadata::Metadata(&v6->metadata, &_First->metadata);
        v6->base_def.m_value = _First->base_def.m_value;
        _First->base_def.m_value = 0LL;
        v6->fields._Myfirst = 0LL;
        v6->fields._Mylast = 0LL;
        v6->fields._Myend = 0LL;
        v6->fields._Myfirst = _First->fields._Myfirst;
        v6->fields._Mylast = _First->fields._Mylast;
        v6->fields._Myend = _First->fields._Myend;
        _First->fields._Myfirst = 0LL;
        _First->fields._Mylast = 0LL;
        _First->fields._Myend = 0LL;
      }
      v12 = ++v6;
      ++_First;
    }
  }
  catch ( ... )
  {
    for ( i = _Dest; i != v12; ++i )
    {
      std::vector<bond::FieldDef>::_Tidy(&i->fields);
      m_value = i->base_def.m_value;
      if ( m_value )
      {
        bond::TypeDef::~TypeDef(i->base_def.m_value);
        operator delete(m_value);
        i->base_def.m_value = 0LL;
      }
      bond::Metadata::~Metadata(&i->metadata);
    }
    throw;
  }
  return v6;
}
