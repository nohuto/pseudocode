/*
 * XREFs of ??$_Uninit_copy@PEAUFieldDef@bond@@PEAU12@V?$allocator@UFieldDef@bond@@@std@@@std@@YAPEAUFieldDef@bond@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UFieldDef@bond@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18049E6D4
 * Callers:
 *     ??4?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18049EA5C (--4-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 * Callees:
 *     ??0Metadata@bond@@QEAA@AEBU01@@Z @ 0x18049E8B8 (--0Metadata@bond@@QEAA@AEBU01@@Z.c)
 *     ??0TypeDef@bond@@QEAA@AEBU01@@Z @ 0x18049E9A0 (--0TypeDef@bond@@QEAA@AEBU01@@Z.c)
 */

// Hidden C++ exception states: #wind=3
bond::FieldDef *__fastcall std::_Uninit_copy<bond::FieldDef *,bond::FieldDef *,std::allocator<bond::FieldDef>>(
        bond::FieldDef *_First,
        bond::FieldDef *_Last,
        bond::FieldDef *_Dest,
        std::_Wrap_alloc<std::allocator<bond::FieldDef> > *a4,
        std::_Nonscalar_ptr_iterator_tag _Last_0)
{
  bond::FieldDef *v5; // rbx
  bond::FieldDef *i; // rbx
  bond::FieldDef *v10; // [rsp+60h] [rbp+18h]

  v10 = _Dest;
  v5 = _Dest;
  try
  {
    while ( _First != _Last )
    {
      if ( v5 )
      {
        bond::Metadata::Metadata(&v5->metadata, &_First->metadata);
        v5->id = _First->id;
        bond::TypeDef::TypeDef(&v5->type, &_First->type);
      }
      v10 = ++v5;
      ++_First;
    }
  }
  catch ( ... )
  {
    for ( i = _Dest; i != v10; ++i )
    {
      bond::TypeDef::~TypeDef(&i->type);
      bond::Metadata::~Metadata(&i->metadata);
    }
    throw;
  }
  return v5;
}
