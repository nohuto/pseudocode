/*
 * XREFs of ??$_Uninit_def_fill_n@PEAUStructDef@bond@@_KV?$allocator@UStructDef@bond@@@std@@U12@@std@@YAXPEAUStructDef@bond@@_KAEAU?$_Wrap_alloc@V?$allocator@UStructDef@bond@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18009EB14
 * Callers:
 *     ?resize@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z @ 0x18009EA08 (-resize@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ??0Metadata@bond@@QEAA@XZ @ 0x180087ADC (--0Metadata@bond@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall std::_Uninit_def_fill_n<bond::StructDef *,unsigned __int64,std::allocator<bond::StructDef>,bond::StructDef>(
        bond::StructDef *_First,
        unsigned __int64 _Count,
        std::_Wrap_alloc<std::allocator<bond::StructDef> > *a3,
        bond::StructDef *a4,
        std::_Nonscalar_ptr_iterator_tag _Al)
{
  bond::StructDef *v6; // rbx
  bond::TypeDef *m_value; // rdi
  bond::StructDef *i; // rbx
  bond::StructDef *v9; // [rsp+40h] [rbp+8h]

  v9 = _First;
  v6 = _First;
  try
  {
    while ( _Count )
    {
      if ( v6 )
      {
        bond::Metadata::Metadata(&v6->metadata);
        v6->base_def.m_value = 0LL;
        v6->fields._Myfirst = 0LL;
        v6->fields._Mylast = 0LL;
        v6->fields._Myend = 0LL;
      }
      --_Count;
      v9 = ++v6;
    }
  }
  catch ( ... )
  {
    for ( i = _First; i != v9; ++i )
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
}
