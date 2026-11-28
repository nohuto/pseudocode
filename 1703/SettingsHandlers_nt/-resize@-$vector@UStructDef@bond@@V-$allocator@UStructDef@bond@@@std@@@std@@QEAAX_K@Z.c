/*
 * XREFs of ?resize@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z @ 0x180014E90
 * Callers:
 *     ??0PremadeSchemas@bond@@QEAA@XZ @ 0x180014D20 (--0PremadeSchemas@bond@@QEAA@XZ.c)
 * Callees:
 *     ?_Reallocate@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z @ 0x180014DAC (-_Reallocate@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z.c)
 *     ??$_Uninit_def_fill_n@PEAUStructDef@bond@@_KV?$allocator@UStructDef@bond@@@std@@U12@@std@@YAXPEAUStructDef@bond@@_KAEAU?$_Wrap_alloc@V?$allocator@UStructDef@bond@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180015020 (--$_Uninit_def_fill_n@PEAUStructDef@bond@@_KV-$allocator@UStructDef@bond@@@std@@U12@@std@@YAXPEA.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18001AFF4 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?erase@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@0@Z @ 0x18026F100 (-erase@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAA-AV-$_Vector_iter.c)
 */

unsigned __int64 __fastcall std::vector<bond::StructDef>::resize(_QWORD *a1)
{
  __int64 v2; // r11
  unsigned __int64 result; // rax
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // r8
  __int64 v6; // rsi
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // r10
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rcx
  _QWORD *v11; // [rsp+50h] [rbp+8h] BYREF

  v11 = a1;
  v2 = *a1;
  result = (unsigned __int64)((unsigned __int128)((__int64)(a1[1] - *a1) * (__int128)0x4924924924924925LL) >> 64) >> 63;
  v4 = (a1[1] - *a1) / 224LL;
  if ( v4 > 1 )
    return std::vector<bond::StructDef>::erase(a1, &v11, v2 + 224, a1[1]);
  if ( !v4 )
  {
    if ( !((a1[2] - a1[1]) / 224LL) )
    {
      v5 = 1LL;
      v6 = a1[2] - v2;
      v7 = (unsigned __int64)(v6 / 224) >> 1;
      v8 = 0x124924924924924LL - v7;
      v9 = v6 / 224 + v7;
      v10 = 0LL;
      if ( v8 >= v6 / 224 )
        v10 = v9;
      if ( v10 )
        v5 = v10;
      std::vector<bond::StructDef>::_Reallocate((__int64)a1, v5, v5, 1);
    }
    try
    {
      std::_Uninit_def_fill_n<bond::StructDef *,unsigned __int64,std::allocator<bond::StructDef>,bond::StructDef>(
        a1[1],
        1 - (a1[1] - *a1) / 224LL);
    }
    catch ( ... )
    {
      std::vector<bond::StructDef>::_Tidy(v11);
      throw;
    }
    result = 224 * (1 - (a1[1] - *a1) / 224LL);
    a1[1] += result;
  }
  return result;
}
