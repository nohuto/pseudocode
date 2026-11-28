/*
 * XREFs of ??4?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAAAEAV01@AEBV01@@Z @ 0x1804DCC88
 * Callers:
 *     ??$_Copy_impl@PEAUFieldDef@bond@@PEAU12@@std@@YAPEAUFieldDef@bond@@PEAU12@00U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1804DC8A0 (--$_Copy_impl@PEAUFieldDef@bond@@PEAU12@@std@@YAPEAUFieldDef@bond@@PEAU12@00U_Nonscalar_ptr_iter.c)
 *     ?erase@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@0@Z @ 0x1804DD114 (-erase@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAA-AV-$_Vector_iter.c)
 * Callees:
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x18018A1F8 (--1TypeDef@bond@@QEAA@XZ.c)
 *     ??0?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@AEBV01@@Z @ 0x1804DCAC8 (--0-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@AEBV01@@Z.c)
 */

bond::nullable<bond::TypeDef,bond::detail::no_allocator,0> *__fastcall bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::operator=(
        bond::nullable<bond::TypeDef,bond::detail::no_allocator,0> *this,
        const bond::nullable<bond::TypeDef,bond::detail::no_allocator,0> *src)
{
  __int64 v3; // rax
  bond::TypeDef *v4; // r8
  bond::TypeDef *m_value; // rbx
  bond::nullable<bond::TypeDef,bond::detail::no_allocator,0> v7; // [rsp+20h] [rbp-18h] BYREF

  bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::nullable<bond::TypeDef,bond::detail::no_allocator,0>(
    &v7,
    src);
  v4 = *(bond::TypeDef **)(v3 + 8);
  *(_QWORD *)(v3 + 8) = this->m_value;
  m_value = v7.m_value;
  this->m_value = v4;
  if ( m_value )
  {
    bond::TypeDef::~TypeDef(m_value);
    operator delete(m_value);
  }
  return this;
}
