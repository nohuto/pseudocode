/*
 * XREFs of ?_Tidy@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAXXZ @ 0x18022CD18
 * Callers:
 *     _std::vector_bond::StructDef_std::allocator_bond::StructDef___::resize_::_1_::catch$0 @ 0x180045027 (_std--vector_bond--StructDef_std--allocator_bond--StructDef___--resize_--_1_--catch$0.c)
 *     ??1?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAA@XZ @ 0x18022C82C (--1-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAA@XZ.c)
 *     ??1SchemaDef@bond@@QEAA@XZ @ 0x18022C840 (--1SchemaDef@bond@@QEAA@XZ.c)
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x180013378 (--1Metadata@bond@@QEAA@XZ.c)
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x18022C87C (--1TypeDef@bond@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ @ 0x18022CC94 (-_Tidy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::vector<bond::StructDef>::_Tidy(void **a1)
{
  char *v2; // rbx
  char *v3; // rsi
  void *v4; // rbp

  v2 = (char *)*a1;
  if ( *a1 )
  {
    v3 = (char *)a1[1];
    while ( v2 != v3 )
    {
      std::vector<bond::FieldDef>::_Tidy((__int64)(v2 + 200));
      v4 = (void *)*((_QWORD *)v2 + 24);
      if ( v4 )
      {
        bond::TypeDef::~TypeDef(*((bond::TypeDef **)v2 + 24));
        operator delete(v4);
        *((_QWORD *)v2 + 24) = 0LL;
      }
      bond::Metadata::~Metadata((void **)v2);
      v2 += 224;
    }
    operator delete(*a1);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}
