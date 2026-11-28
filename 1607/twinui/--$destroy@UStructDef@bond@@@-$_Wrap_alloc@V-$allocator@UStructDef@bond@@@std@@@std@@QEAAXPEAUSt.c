/*
 * XREFs of ??$destroy@UStructDef@bond@@@?$_Wrap_alloc@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAXPEAUStructDef@bond@@@Z @ 0x18027634C
 * Callers:
 *     _std::_Uninit_move_bond::StructDef_____ptr64_bond::StructDef_____ptr64_std::allocator_bond::StructDef__bond::StructDef__::_1_::catch$0 @ 0x1801FB950 (_std--_Uninit_move_bond--StructDef_____ptr64_bond--StructDef_____ptr64_std--allocat_ea_1801FB950.c)
 *     _std::_Uninit_def_fill_n_bond::StructDef_____ptr64_unsigned___int64_std::allocator_bond::StructDef__bond::StructDef__::_1_::catch$0 @ 0x1801FB9A5 (_std--_Uninit_def_fill_n_bond--StructDef_____ptr64_unsigned___int64_std--allocator__ea_1801FB9A5.c)
 *     ?_Destroy@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAXPEAUStructDef@bond@@0@Z @ 0x180273270 (-_Destroy@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@IEAAXPEAUStructDef.c)
 * Callees:
 *     ?_Tidy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ @ 0x1801A0F18 (-_Tidy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ.c)
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x1802761C0 (--1TypeDef@bond@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Wrap_alloc<std::allocator<bond::StructDef>>::destroy<bond::StructDef>(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  void *v4; // rdi

  std::vector<bond::FieldDef>::_Tidy((_QWORD *)(a2 + 200));
  v4 = *(void **)(a2 + 192);
  if ( v4 )
  {
    bond::TypeDef::~TypeDef(*(bond::TypeDef **)(a2 + 192));
    operator delete(v4);
    *(_QWORD *)(a2 + 192) = 0LL;
  }
  bond::Metadata::~Metadata((__int64 ***)a2, v3);
}
