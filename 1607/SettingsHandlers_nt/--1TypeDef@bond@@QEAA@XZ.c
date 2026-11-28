/*
 * XREFs of ??1TypeDef@bond@@QEAA@XZ @ 0x1802CEDD0
 * Callers:
 *     _std::_Uninit_copy_bond::FieldDef_____ptr64_bond::FieldDef_____ptr64_std::allocator_bond::FieldDef____::_1_::dtor$2 @ 0x1802CE8EA (_std--_Uninit_copy_bond--FieldDef_____ptr64_bond--FieldDef_____ptr64_std--allocator_ea_1802CE8EA.c)
 *     ??$destroy@UFieldDef@bond@@@?$_Wrap_alloc@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAAXPEAUFieldDef@bond@@@Z @ 0x1802CE938 (--$destroy@UFieldDef@bond@@@-$_Wrap_alloc@V-$allocator@UFieldDef@bond@@@std@@@std@@QEAAXPEAUFiel.c)
 *     ??$destroy@UStructDef@bond@@@?$_Wrap_alloc@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAXPEAUStructDef@bond@@@Z @ 0x1802CE97C (--$destroy@UStructDef@bond@@@-$_Wrap_alloc@V-$allocator@UStructDef@bond@@@std@@@std@@QEAAXPEAUSt.c)
 *     ??1?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@XZ @ 0x1802CED34 (--1-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@XZ.c)
 *     ??1SchemaDef@bond@@QEAA@XZ @ 0x1802CED90 (--1SchemaDef@bond@@QEAA@XZ.c)
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x1802CEDD0 (--1TypeDef@bond@@QEAA@XZ.c)
 *     ??4?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAAAEAV01@AEBV01@@Z @ 0x1802CEE7C (--4-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAAAEAV01@AEBV01@@Z.c)
 * Callees:
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x1802CEDD0 (--1TypeDef@bond@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall bond::TypeDef::~TypeDef(bond::TypeDef *this)
{
  void *v2; // rdi
  void *v3; // rdi

  v2 = (void *)*((_QWORD *)this + 4);
  if ( v2 )
  {
    bond::TypeDef::~TypeDef(*((bond::TypeDef **)this + 4));
    operator delete(v2);
    *((_QWORD *)this + 4) = 0LL;
  }
  v3 = (void *)*((_QWORD *)this + 2);
  if ( v3 )
  {
    bond::TypeDef::~TypeDef(*((bond::TypeDef **)this + 2));
    operator delete(v3);
    *((_QWORD *)this + 2) = 0LL;
  }
}
