/*
 * XREFs of ?_Tidy@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAXXZ @ 0x1801720C4
 * Callers:
 *     ??1SchemaDef@bond@@QEAA@XZ @ 0x18016B0D0 (--1SchemaDef@bond@@QEAA@XZ.c)
 *     _std::vector_bond::StructDef_std::allocator_bond::StructDef___::resize_::_1_::catch$0 @ 0x1801FB90E (_std--vector_bond--StructDef_std--allocator_bond--StructDef___--resize_--_1_--catch$0.c)
 *     ??1?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAA@XZ @ 0x1802732AC (--1-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAA@XZ.c)
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x180084E80 (--1Metadata@bond@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ @ 0x1801A0F18 (-_Tidy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ.c)
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x1802761C0 (--1TypeDef@bond@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::vector<bond::StructDef>::_Tidy(void **a1)
{
  char *v2; // rbx
  char *v3; // rsi
  __int64 v4; // rdx
  void *v5; // rbp

  v2 = (char *)*a1;
  if ( *a1 )
  {
    v3 = (char *)a1[1];
    while ( v2 != v3 )
    {
      std::vector<bond::FieldDef>::_Tidy(v2 + 200);
      v5 = (void *)*((_QWORD *)v2 + 24);
      if ( v5 )
      {
        bond::TypeDef::~TypeDef(*((bond::TypeDef **)v2 + 24));
        operator delete(v5);
        *((_QWORD *)v2 + 24) = 0LL;
      }
      bond::Metadata::~Metadata((__int64 ***)v2, v4);
      v2 += 224;
    }
    operator delete(*a1);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}
