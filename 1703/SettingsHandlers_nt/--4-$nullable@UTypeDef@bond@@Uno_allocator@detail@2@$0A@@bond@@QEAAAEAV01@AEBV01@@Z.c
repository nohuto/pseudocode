/*
 * XREFs of ??4?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAAAEAV01@AEBV01@@Z @ 0x18026E81C
 * Callers:
 *     ??$_Copy_impl@PEAUFieldDef@bond@@PEAU12@@std@@YAPEAUFieldDef@bond@@PEAU12@00U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18026E1E8 (--$_Copy_impl@PEAUFieldDef@bond@@PEAU12@@std@@YAPEAUFieldDef@bond@@PEAU12@00U_Nonscalar_ptr_iter.c)
 *     ?erase@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@0@Z @ 0x18026F100 (-erase@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAA-AV-$_Vector_iter.c)
 * Callees:
 *     ??0?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@AEBV01@@Z @ 0x18026E43C (--0-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@AEBV01@@Z.c)
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x18026E77C (--1TypeDef@bond@@QEAA@XZ.c)
 */

__int64 __fastcall bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::operator=(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // r8
  bond::TypeDef *v5; // rbx
  _BYTE v7[8]; // [rsp+20h] [rbp-18h] BYREF
  bond::TypeDef *v8; // [rsp+28h] [rbp-10h]

  v3 = bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::nullable<bond::TypeDef,bond::detail::no_allocator,0>(
         (__int64)v7,
         a2);
  v4 = *(_QWORD *)(v3 + 8);
  *(_QWORD *)(v3 + 8) = *(_QWORD *)(a1 + 8);
  v5 = v8;
  *(_QWORD *)(a1 + 8) = v4;
  if ( v5 )
  {
    bond::TypeDef::~TypeDef(v5);
    operator delete(v5);
  }
  return a1;
}
