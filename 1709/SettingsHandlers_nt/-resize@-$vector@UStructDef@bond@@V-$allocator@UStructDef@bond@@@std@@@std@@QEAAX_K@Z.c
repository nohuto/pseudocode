/*
 * XREFs of ?resize@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z @ 0x18000FF90
 * Callers:
 *     ??0PremadeSchemas@bond@@QEAA@XZ @ 0x18000FE20 (--0PremadeSchemas@bond@@QEAA@XZ.c)
 * Callees:
 *     ?_Reallocate@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z @ 0x18000FEAC (-_Reallocate@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z.c)
 *     ??$_Uninit_def_fill_n@PEAUStructDef@bond@@_KV?$allocator@UStructDef@bond@@@std@@U12@@std@@YAXPEAUStructDef@bond@@_KAEAU?$_Wrap_alloc@V?$allocator@UStructDef@bond@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180010120 (--$_Uninit_def_fill_n@PEAUStructDef@bond@@_KV-$allocator@UStructDef@bond@@@std@@U12@@std@@YAXPEA.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800153C4 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?erase@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@0@Z @ 0x18022CEB0 (-erase@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAA-AV-$_Vector_iter.c)
 */

unsigned __int64 __fastcall std::vector<bond::StructDef>::resize(__int64 a1)
{
  bond::TypeDef **v2; // r11
  unsigned __int64 result; // rax
  unsigned __int64 v4; // r8
  __int64 v5; // rsi
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // r10
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rdx
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF

  v10 = a1;
  v2 = *(bond::TypeDef ***)a1;
  result = (unsigned __int64)((unsigned __int128)((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1)
                                                * (__int128)0x4924924924924925LL) >> 64) >> 63;
  v4 = (*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) / 224LL;
  if ( v4 > 1 )
    return std::vector<bond::StructDef>::erase(a1, &v10, v2 + 28, *(_QWORD *)(a1 + 8));
  if ( !v4 )
  {
    if ( !((*(_QWORD *)(a1 + 16) - *(_QWORD *)(a1 + 8)) / 224LL) )
    {
      v5 = *(_QWORD *)(a1 + 16) - (_QWORD)v2;
      v6 = (unsigned __int64)(v5 / 224) >> 1;
      v7 = 0x124924924924924LL - v6;
      v8 = v5 / 224 + v6;
      v9 = 0LL;
      if ( v7 >= v5 / 224 )
        v9 = v8;
      if ( !v9 )
        v9 = 1LL;
      std::vector<bond::StructDef>::_Reallocate((bond::TypeDef ***)a1, v9);
    }
    try
    {
      std::_Uninit_def_fill_n<bond::StructDef *,unsigned __int64,std::allocator<bond::StructDef>,bond::StructDef>(
        *(_QWORD *)(a1 + 8),
        1 - (*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) / 224LL);
    }
    catch ( ... )
    {
      std::vector<bond::StructDef>::_Tidy(v10);
      throw;
    }
    result = 224 * (1 - (*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) / 224LL);
    *(_QWORD *)(a1 + 8) += result;
  }
  return result;
}
