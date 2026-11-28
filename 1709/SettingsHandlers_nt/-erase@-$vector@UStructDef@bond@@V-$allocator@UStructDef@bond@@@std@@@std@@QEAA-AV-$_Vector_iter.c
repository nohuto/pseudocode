/*
 * XREFs of ?erase@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@0@Z @ 0x18022CEB0
 * Callers:
 *     ?resize@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z @ 0x18000FF90 (-resize@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x180013378 (--1Metadata@bond@@QEAA@XZ.c)
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x18022C87C (--1TypeDef@bond@@QEAA@XZ.c)
 *     ??4?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAAAEAV01@AEBV01@@Z @ 0x18022C8F0 (--4-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??4?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18022C940 (--4-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??4Metadata@bond@@QEAAAEAU01@AEBU01@@Z @ 0x18022CB58 (--4Metadata@bond@@QEAAAEAU01@AEBU01@@Z.c)
 *     ?_Tidy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ @ 0x18022CC94 (-_Tidy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ.c)
 *     ?clear@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAXXZ @ 0x18022CE1C (-clear@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::vector<bond::StructDef>::erase(__int64 a1, __int64 *a2, __int64 a3, __int64 a4)
{
  __int64 v7; // r14
  __int64 v8; // rbp
  __int64 v9; // rbx
  __int64 v10; // r12
  __int64 v11; // rbx
  bool i; // zf
  void *v13; // r14

  if ( a3 == *(_QWORD *)a1 && a4 == *(_QWORD *)(a1 + 8) )
  {
    std::vector<bond::StructDef>::clear((void ***)a1);
  }
  else if ( a3 != a4 )
  {
    v7 = *(_QWORD *)(a1 + 8);
    v8 = a3;
    if ( a4 != v7 )
    {
      v9 = a4 - a3;
      do
      {
        bond::Metadata::operator=(v8, v9 + v8);
        bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::operator=(v8 + 184, v8 + v9 + 184);
        std::vector<bond::FieldDef>::operator=(v8 + 200, (__int64 *)(v8 + v9 + 200));
        v8 += 224LL;
      }
      while ( v9 + v8 != v7 );
    }
    v10 = *(_QWORD *)(a1 + 8);
    v11 = v8;
    for ( i = v8 == v10; !i; i = v11 == v10 )
    {
      std::vector<bond::FieldDef>::_Tidy(v11 + 200);
      v13 = *(void **)(v11 + 192);
      if ( v13 )
      {
        bond::TypeDef::~TypeDef(*(bond::TypeDef **)(v11 + 192));
        operator delete(v13);
        *(_QWORD *)(v11 + 192) = 0LL;
      }
      bond::Metadata::~Metadata((void **)v11);
      v11 += 224LL;
    }
    *(_QWORD *)(a1 + 8) = v8;
  }
  *a2 = a3;
  return a2;
}
