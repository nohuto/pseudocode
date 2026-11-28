/*
 * XREFs of ??$destroy@UFieldDef@bond@@@?$_Wrap_alloc@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAAXPEAUFieldDef@bond@@@Z @ 0x1802CE938
 * Callers:
 *     _std::_Uninit_copy_bond::FieldDef_____ptr64_bond::FieldDef_____ptr64_std::allocator_bond::FieldDef____::_1_::catch$0 @ 0x1802CE8FD (_std--_Uninit_copy_bond--FieldDef_____ptr64_bond--FieldDef_____ptr64_std--allocator_ea_1802CE8FD.c)
 *     ?_Destroy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IEAAXPEAUFieldDef@bond@@0@Z @ 0x1802CF19C (-_Destroy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@IEAAXPEAUFieldDef@bo.c)
 * Callees:
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x1802CEDD0 (--1TypeDef@bond@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Wrap_alloc<std::allocator<bond::FieldDef>>::destroy<bond::FieldDef>(__int64 a1, __int64 a2)
{
  bond::TypeDef::~TypeDef((bond::TypeDef *)(a2 + 192));
  bond::Metadata::~Metadata((bond::Metadata *)a2);
}
