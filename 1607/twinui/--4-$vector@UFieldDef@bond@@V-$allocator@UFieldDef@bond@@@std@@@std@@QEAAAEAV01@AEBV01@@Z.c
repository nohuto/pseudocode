/*
 * XREFs of ??4?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1805A9ECC
 * Callers:
 *     ?erase@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@0@Z @ 0x1805AA1D0 (-erase@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAA-AV-$_Vector_iter.c)
 * Callees:
 *     ??$_Copy_impl@PEAUFieldDef@bond@@PEAU12@@std@@YAPEAUFieldDef@bond@@PEAU12@00U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1805A9A44 (--$_Copy_impl@PEAUFieldDef@bond@@PEAU12@@std@@YAPEAUFieldDef@bond@@PEAU12@00U_Nonscalar_ptr_iter.c)
 *     ??$_Uninit_copy@PEAUFieldDef@bond@@PEAU12@V?$allocator@UFieldDef@bond@@@std@@@std@@YAPEAUFieldDef@bond@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UFieldDef@bond@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1805A9AF8 (--$_Uninit_copy@PEAUFieldDef@bond@@PEAU12@V-$allocator@UFieldDef@bond@@@std@@@std@@YAPEAUFieldDe.c)
 *     ?_Buy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IEAA_N_K@Z @ 0x1805AA118 (-_Buy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@IEAA_N_K@Z.c)
 *     ?_Destroy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IEAAXPEAUFieldDef@bond@@0@Z @ 0x1805AA194 (-_Destroy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@IEAAXPEAUFieldDef@bo.c)
 */

__int64 *__fastcall std::vector<bond::FieldDef>::operator=(__int64 *a1, __int64 *a2)
{
  __int64 v4; // r9
  _WORD *v5; // rax
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // r10
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  struct bond::Metadata *v11; // rbx

  if ( a1 != a2 )
  {
    v4 = a2[1];
    if ( *a2 == v4 )
    {
      std::vector<bond::FieldDef>::_Destroy(a1, *a1, a1[1]);
      v5 = (_WORD *)*a1;
LABEL_8:
      a1[1] = (__int64)v5;
      return a1;
    }
    v6 = (v4 - *a2) / 240;
    v7 = (a1[1] - *a1) / 240;
    if ( v6 <= v7 )
    {
      v8 = std::_Copy_impl<bond::FieldDef *,bond::FieldDef *>(*a2, v4, *a1);
      std::vector<bond::FieldDef>::_Destroy(v9, v8, a1[1]);
      v5 = (_WORD *)(*a1 + 240 * ((a2[1] - *a2) / 240));
      goto LABEL_8;
    }
    v10 = a1[2] - *a1;
    if ( v6 <= v10 / 240 )
    {
      v11 = (struct bond::Metadata *)(*a2 + 240 * v7);
      std::_Copy_impl<bond::FieldDef *,bond::FieldDef *>(*a2, (__int64)v11, *a1);
      v5 = std::_Uninit_copy<bond::FieldDef *,bond::FieldDef *,std::allocator<bond::FieldDef>>(
             v11,
             (struct bond::Metadata *)a2[1],
             (_WORD *)a1[1]);
      goto LABEL_8;
    }
    if ( *a1 )
    {
      std::vector<bond::FieldDef>::_Destroy(v10, *a1, a1[1]);
      operator delete((void *)*a1);
    }
    if ( (unsigned __int8)std::vector<bond::FieldDef>::_Buy(a1, (a2[1] - *a2) / 240) )
    {
      try
      {
        a1[1] = (__int64)std::_Uninit_copy<bond::FieldDef *,bond::FieldDef *,std::allocator<bond::FieldDef>>(
                           (struct bond::Metadata *)*a2,
                           (struct bond::Metadata *)a2[1],
                           (_WORD *)*a1);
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
