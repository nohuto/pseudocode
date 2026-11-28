/*
 * XREFs of ??1?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@XZ @ 0x1802CED34
 * Callers:
 *     _std::_Uninit_move_bond::StructDef_____ptr64_bond::StructDef_____ptr64_std::allocator_bond::StructDef__bond::StructDef__::_1_::dtor$2 @ 0x1800458F5 (_std--_Uninit_move_bond--StructDef_____ptr64_bond--StructDef_____ptr64_std--allocat_ea_1800458F5.c)
 *     _std::_Uninit_def_fill_n_bond::StructDef_____ptr64_unsigned___int64_std::allocator_bond::StructDef__bond::StructDef__::_1_::dtor$2 @ 0x1800459F7 (_std--_Uninit_def_fill_n_bond--StructDef_____ptr64_unsigned___int64_std--allocator__ea_1800459F7.c)
 *     _bond::TypeDef::TypeDef_::_1_::dtor$0 @ 0x1802CED1D (_bond--TypeDef--TypeDef_--_1_--dtor$0.c)
 *     _bond::TypeDef::_TypeDef_::_1_::dtor$0 @ 0x1802CEE34 (_bond--TypeDef--_TypeDef_--_1_--dtor$0.c)
 * Callees:
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x1802CEDD0 (--1TypeDef@bond@@QEAA@XZ.c)
 */

void __fastcall bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::~nullable<bond::TypeDef,bond::detail::no_allocator,0>(
        __int64 a1)
{
  void *v1; // rbx

  v1 = *(void **)(a1 + 8);
  if ( v1 )
  {
    bond::TypeDef::~TypeDef(*(bond::TypeDef **)(a1 + 8));
    operator delete(v1);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
}
