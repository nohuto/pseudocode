/*
 * XREFs of ??4?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18022C940
 * Callers:
 *     ?erase@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@0@Z @ 0x18022CEB0 (-erase@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAA-AV-$_Vector_iter.c)
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x180013378 (--1Metadata@bond@@QEAA@XZ.c)
 *     ??$_Copy_impl@PEAUFieldDef@bond@@PEAU12@@std@@YAPEAUFieldDef@bond@@PEAU12@00U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18022C31C (--$_Copy_impl@PEAUFieldDef@bond@@PEAU12@@std@@YAPEAUFieldDef@bond@@PEAU12@00U_Nonscalar_ptr_iter.c)
 *     ??$_Uninit_copy@PEAUFieldDef@bond@@PEAU12@V?$allocator@UFieldDef@bond@@@std@@@std@@YAPEAUFieldDef@bond@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UFieldDef@bond@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18022C3CC (--$_Uninit_copy@PEAUFieldDef@bond@@PEAU12@V-$allocator@UFieldDef@bond@@@std@@@std@@YAPEAUFieldDe.c)
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x18022C87C (--1TypeDef@bond@@QEAA@XZ.c)
 *     ?_Buy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IEAA_N_K@Z @ 0x18022CC1C (-_Buy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@IEAA_N_K@Z.c)
 *     ?clear@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAAXXZ @ 0x18022CDC8 (-clear@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::vector<bond::FieldDef>::operator=(__int64 a1, __int64 *a2)
{
  __int64 v4; // r9
  unsigned __int64 v5; // r10
  void **v6; // rbx
  void **v7; // rsi
  unsigned __int64 v8; // r11
  void **v9; // rbx
  void **i; // rsi
  void **v11; // rax
  struct bond::Metadata *v12; // rbx

  if ( (__int64 *)a1 != a2 )
  {
    v4 = a2[1];
    if ( *a2 == v4 )
    {
      std::vector<bond::FieldDef>::clear();
      return a1;
    }
    v5 = (v4 - *a2) / 240;
    v6 = *(void ***)(a1 + 8);
    v7 = *(void ***)a1;
    v8 = ((__int64)v6 - *(_QWORD *)a1) / 240;
    if ( v5 <= v8 )
    {
      v9 = (void **)std::_Copy_impl<bond::FieldDef *,bond::FieldDef *>(*a2, v4, *(_QWORD *)a1);
      for ( i = *(void ***)(a1 + 8); v9 != i; v9 += 30 )
      {
        bond::TypeDef::~TypeDef((bond::TypeDef *)(v9 + 24));
        bond::Metadata::~Metadata(v9);
      }
      v11 = (void **)(*(_QWORD *)a1 + 240 * ((a2[1] - *a2) / 240));
      goto LABEL_10;
    }
    if ( v5 <= (*(_QWORD *)(a1 + 16) - (_QWORD)v7) / 240LL )
    {
      v12 = (struct bond::Metadata *)(*a2 + 240 * v8);
      std::_Copy_impl<bond::FieldDef *,bond::FieldDef *>(*a2, (__int64)v12, *(_QWORD *)a1);
      v11 = std::_Uninit_copy<bond::FieldDef *,bond::FieldDef *,std::allocator<bond::FieldDef>>(
              v12,
              (struct bond::Metadata *)a2[1],
              *(void ***)(a1 + 8));
LABEL_10:
      *(_QWORD *)(a1 + 8) = v11;
      return a1;
    }
    if ( v7 )
    {
      while ( v7 != v6 )
      {
        bond::TypeDef::~TypeDef((bond::TypeDef *)(v7 + 24));
        bond::Metadata::~Metadata(v7);
        v7 += 30;
      }
      operator delete(*(void **)a1);
    }
    if ( (unsigned __int8)std::vector<bond::FieldDef>::_Buy(a1, (a2[1] - *a2) / 240) )
    {
      try
      {
        *(_QWORD *)(a1 + 8) = std::_Uninit_copy<bond::FieldDef *,bond::FieldDef *,std::allocator<bond::FieldDef>>(
                                (struct bond::Metadata *)*a2,
                                (struct bond::Metadata *)a2[1],
                                *(void ***)a1);
      }
      catch ( ... )
      {
        std::vector<bond::FieldDef>::_Tidy(a1);
        throw;
      }
    }
  }
  return a1;
}
