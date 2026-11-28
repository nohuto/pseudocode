/*
 * XREFs of _std::_Uninit_def_fill_n_bond::StructDef_____ptr64_unsigned___int64_std::allocator_bond::StructDef__bond::StructDef__::_1_::catch$15 @ 0x18004941D
 * Callers:
 *     <none>
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x18001A2FC (--1Metadata@bond@@QEAA@XZ.c)
 *     _CxxThrowException_0 @ 0x18001BA06 (_CxxThrowException_0.c)
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x18026E77C (--1TypeDef@bond@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ @ 0x18026EBC0 (-_Tidy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ.c)
 */

void __fastcall __noreturn std::_Uninit_def_fill_n_bond::StructDef_____ptr64_unsigned___int64_std::allocator_bond::StructDef__bond::StructDef__::_1_::catch_15(
        __int64 a1,
        __int64 a2)
{
  __int64 i; // rbx
  void *v4; // rdi

  for ( i = *(_QWORD *)(a2 + 136); i != *(_QWORD *)(a2 + 112); *(_QWORD *)(a2 + 136) = i )
  {
    std::vector<bond::FieldDef>::_Tidy(i + 200);
    v4 = *(void **)(i + 192);
    if ( v4 )
    {
      bond::TypeDef::~TypeDef(*(bond::TypeDef **)(i + 192));
      operator delete(v4);
      *(_QWORD *)(i + 192) = 0LL;
    }
    bond::Metadata::~Metadata((void **)i);
    i += 224LL;
  }
  throw;
}
