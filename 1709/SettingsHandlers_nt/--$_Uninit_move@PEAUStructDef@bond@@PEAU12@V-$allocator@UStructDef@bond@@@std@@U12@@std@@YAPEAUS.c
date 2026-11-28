/*
 * XREFs of ??$_Uninit_move@PEAUStructDef@bond@@PEAU12@V?$allocator@UStructDef@bond@@@std@@U12@@std@@YAPEAUStructDef@bond@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UStructDef@bond@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800100E4
 * Callers:
 *     ?_Reallocate@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z @ 0x18000FEAC (-_Reallocate@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??0Metadata@bond@@QEAA@$$QEAU01@@Z @ 0x18022C5B0 (--0Metadata@bond@@QEAA@$$QEAU01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
bond::TypeDef **__fastcall std::_Uninit_move<bond::StructDef *,bond::StructDef *,std::allocator<bond::StructDef>,bond::StructDef>(
        _QWORD *a1,
        _QWORD *a2,
        bond::TypeDef **a3)
{
  bond::TypeDef **v3; // rbx
  bond::TypeDef *v7; // rdi
  bond::TypeDef **i; // rbx
  bond::TypeDef **v9; // [rsp+60h] [rbp+18h]

  v9 = a3;
  v3 = a3;
  try
  {
    while ( a1 != a2 )
    {
      if ( v3 )
      {
        bond::Metadata::Metadata(v3, a1);
        v3[24] = (bond::TypeDef *)a1[24];
        a1[24] = 0LL;
        v3[25] = 0LL;
        v3[26] = 0LL;
        v3[27] = 0LL;
        v3[25] = (bond::TypeDef *)a1[25];
        v3[26] = (bond::TypeDef *)a1[26];
        v3[27] = (bond::TypeDef *)a1[27];
        a1[25] = 0LL;
        a1[26] = 0LL;
        a1[27] = 0LL;
      }
      v3 += 28;
      v9 = v3;
      a1 += 28;
    }
  }
  catch ( ... )
  {
    for ( i = a3; i != v9; i += 28 )
    {
      std::vector<bond::FieldDef>::_Tidy(i + 25);
      v7 = i[24];
      if ( v7 )
      {
        bond::TypeDef::~TypeDef(i[24]);
        operator delete(v7);
        i[24] = 0LL;
      }
      bond::Metadata::~Metadata((bond::Metadata *)i);
    }
    throw;
  }
  return v3;
}
