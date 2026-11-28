/*
 * XREFs of ??$destroy@UStructDef@bond@@@?$_Wrap_alloc@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAXPEAUStructDef@bond@@@Z @ 0x1802CE97C
 * Callers:
 *     _std::_Uninit_move_bond::StructDef_____ptr64_bond::StructDef_____ptr64_std::allocator_bond::StructDef__bond::StructDef__::_1_::catch$0 @ 0x18004591B (_std--_Uninit_move_bond--StructDef_____ptr64_bond--StructDef_____ptr64_std--allocat_ea_18004591B.c)
 *     _std::_Uninit_def_fill_n_bond::StructDef_____ptr64_unsigned___int64_std::allocator_bond::StructDef__bond::StructDef__::_1_::catch$0 @ 0x180045A1D (_std--_Uninit_def_fill_n_bond--StructDef_____ptr64_unsigned___int64_std--allocator__ea_180045A1D.c)
 *     ?_Destroy@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAXPEAUStructDef@bond@@0@Z @ 0x1802CF1D8 (-_Destroy@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@IEAAXPEAUStructDef.c)
 * Callees:
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x1802CEDD0 (--1TypeDef@bond@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ @ 0x1802CF214 (-_Tidy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Wrap_alloc<std::allocator<bond::StructDef>>::destroy<bond::StructDef>(
        __int64 a1,
        bond::TypeDef **a2)
{
  bond::TypeDef *v3; // rdi

  std::vector<bond::FieldDef>::_Tidy(a2 + 25);
  v3 = a2[24];
  if ( v3 )
  {
    bond::TypeDef::~TypeDef(a2[24]);
    operator delete(v3);
    a2[24] = 0LL;
  }
  bond::Metadata::~Metadata((bond::Metadata *)a2);
}
