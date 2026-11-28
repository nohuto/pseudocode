/*
 * XREFs of ?resize@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z @ 0x180011384
 * Callers:
 *     ??0PremadeSchemas@bond@@QEAA@XZ @ 0x180011210 (--0PremadeSchemas@bond@@QEAA@XZ.c)
 * Callees:
 *     ?_Reallocate@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z @ 0x1800112A4 (-_Reallocate@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z.c)
 *     ??$_Uninit_def_fill_n@PEAUStructDef@bond@@_KV?$allocator@UStructDef@bond@@@std@@U12@@std@@YAXPEAUStructDef@bond@@_KAEAU?$_Wrap_alloc@V?$allocator@UStructDef@bond@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180011520 (--$_Uninit_def_fill_n@PEAUStructDef@bond@@_KV-$allocator@UStructDef@bond@@@std@@U12@@std@@YAXPEA.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180018D78 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?erase@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@0@Z @ 0x1802CF598 (-erase@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAA-AV-$_Vector_iter.c)
 */

unsigned __int64 __fastcall std::vector<bond::StructDef>::resize(_QWORD *a1)
{
  __int64 v2; // r10
  unsigned __int64 result; // rax
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdx
  _QWORD *v7; // [rsp+50h] [rbp+8h] BYREF

  v7 = a1;
  v2 = *a1;
  result = (unsigned __int64)((unsigned __int128)((__int64)(a1[1] - *a1) * (__int128)0x4924924924924925LL) >> 64) >> 63;
  v4 = (a1[1] - *a1) / 224LL;
  if ( v4 > 1 )
    return std::vector<bond::StructDef>::erase(a1, &v7, v2 + 224, a1[1]);
  if ( !v4 )
  {
    if ( !((a1[2] - a1[1]) / 224LL) )
    {
      v5 = (a1[2] - v2) / 224;
      if ( 0x124924924924924LL - (v5 >> 1) < v5 )
        v6 = 0LL;
      else
        v6 = (v5 >> 1) + v5;
      if ( !v6 )
        v6 = 1LL;
      std::vector<bond::StructDef>::_Reallocate(a1, v6, 0LL, 1);
    }
    try
    {
      std::_Uninit_def_fill_n<bond::StructDef *,unsigned __int64,std::allocator<bond::StructDef>,bond::StructDef>(
        a1[1],
        1 - (a1[1] - *a1) / 224LL);
    }
    catch ( ... )
    {
      std::vector<bond::StructDef>::_Tidy(v7);
      throw;
    }
    result = 224 * (1 - (a1[1] - *a1) / 224LL);
    a1[1] += result;
  }
  return result;
}
