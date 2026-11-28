/*
 * XREFs of ?_Reallocate@?$vector@USCALINGSLIDERITEM@DisplayScalingOverride@DataModel@SystemSettings@@V?$allocator@USCALINGSLIDERITEM@DisplayScalingOverride@DataModel@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x1800D1200
 * Callers:
 *     ?_Reserve@?$vector@USCALINGSLIDERITEM@DisplayScalingOverride@DataModel@SystemSettings@@V?$allocator@USCALINGSLIDERITEM@DisplayScalingOverride@DataModel@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x1800D12D8 (-_Reserve@-$vector@USCALINGSLIDERITEM@DisplayScalingOverride@DataModel@SystemSettings@@V-$alloca.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D6C0 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18000D94C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@std@@PEAV12@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@std@@@std@@@2@V12@@std@@YAPEAV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@0@PEAV10@00AEAU?$_Wrap_alloc@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@std@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800CF8A0 (--$_Uninit_move@PEAV-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@QEBG_N.c)
 */

_QWORD *__fastcall std::vector<SystemSettings::DataModel::DisplayScalingOverride::SCALINGSLIDERITEM>::_Reallocate(
        void **a1,
        unsigned __int64 a2)
{
  _QWORD *v4; // rbx
  __int64 v5; // r14
  _QWORD *result; // rax
  void *v7; // [rsp+58h] [rbp+10h]

  v4 = 0LL;
  v7 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x1FFFFFFFFFFFFFFFLL || (v4 = operator new(8 * a2), (v7 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned short const * const,bool>>>> *,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned short const * const,bool>>>> *,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned short const * const,bool>>>>>>,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned short const * const,bool>>>>>(
      *a1,
      a1[1],
      v4);
  }
  catch ( ... )
  {
    operator delete(v7);
    throw;
  }
  v5 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 3;
  if ( *a1 )
    operator delete(*a1);
  a1[2] = &v4[a2];
  result = &v4[v5];
  a1[1] = result;
  *a1 = v4;
  return result;
}
