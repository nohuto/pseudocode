/*
 * XREFs of ??1TypeDef@bond@@QEAA@XZ @ 0x1802761C0
 * Callers:
 *     ??1SchemaDef@bond@@QEAA@XZ @ 0x18016B0D0 (--1SchemaDef@bond@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAXXZ @ 0x1801720C4 (-_Tidy@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@IEAAXXZ.c)
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x1802761C0 (--1TypeDef@bond@@QEAA@XZ.c)
 *     ??1?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@XZ @ 0x18027623C (--1-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@XZ.c)
 *     ??$destroy@UStructDef@bond@@@?$_Wrap_alloc@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAXPEAUStructDef@bond@@@Z @ 0x18027634C (--$destroy@UStructDef@bond@@@-$_Wrap_alloc@V-$allocator@UStructDef@bond@@@std@@@std@@QEAAXPEAUSt.c)
 *     ??$destroy@UFieldDef@bond@@@?$_Wrap_alloc@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAAXPEAUFieldDef@bond@@@Z @ 0x1805A9BE0 (--$destroy@UFieldDef@bond@@@-$_Wrap_alloc@V-$allocator@UFieldDef@bond@@@std@@@std@@QEAAXPEAUFiel.c)
 *     ??4?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAAAEAV01@AEBV01@@Z @ 0x1805A9E74 (--4-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAAAEAV01@AEBV01@@Z.c)
 * Callees:
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x1802761C0 (--1TypeDef@bond@@QEAA@XZ.c)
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
