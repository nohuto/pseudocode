/*
 * XREFs of ?erase@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@0@Z @ 0x1805AA1D0
 * Callers:
 *     ?resize@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z @ 0x18017215C (-resize@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ?_Destroy@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAXPEAUStructDef@bond@@0@Z @ 0x180273270 (-_Destroy@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@IEAAXPEAUStructDef.c)
 *     ??4?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAAAEAV01@AEBV01@@Z @ 0x1805A9E74 (--4-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??4?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1805A9ECC (--4-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??4Metadata@bond@@QEAAAEAU01@AEBU01@@Z @ 0x1805AA088 (--4Metadata@bond@@QEAAAEAU01@AEBU01@@Z.c)
 */

__int64 *__fastcall std::vector<bond::StructDef>::erase(__int64 *a1, __int64 *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbp
  __int64 v5; // rdi
  __int64 v8; // r8
  __int64 v9; // r15
  __int64 *result; // rax

  v4 = a4;
  v5 = a3;
  if ( a3 == *a1 )
  {
    v8 = a1[1];
    if ( a4 == v8 )
    {
      std::vector<bond::StructDef>::_Destroy((__int64)a1, *a1, v8);
      a1[1] = *a1;
LABEL_8:
      v5 = a3;
      goto LABEL_9;
    }
  }
  if ( v5 != a4 )
  {
    v9 = a1[1];
    if ( a4 != v9 )
    {
      do
      {
        bond::Metadata::operator=(v5, v4);
        bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::operator=(v5 + 184, v4 + 184);
        std::vector<bond::FieldDef>::operator=((__int64 *)(v5 + 200), (__int64 *)(v4 + 200));
        v5 += 224LL;
        v4 += 224LL;
      }
      while ( v4 != v9 );
    }
    std::vector<bond::StructDef>::_Destroy((__int64)a1, v5, a1[1]);
    a1[1] = v5;
    goto LABEL_8;
  }
LABEL_9:
  result = a2;
  *a2 = v5;
  return result;
}
