/*
 * XREFs of ??0?$vector@IV?$allocator@_N@std@@@std@@QEAA@AEBV01@@Z @ 0x18011A238
 * Callers:
 *     ??0?$_Bt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@QEAA@AEBV01@@Z @ 0x180119BF0 (--0-$_Bt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@s.c)
 * Callees:
 *     ??$_Uninit_copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@std@@PEAIV?$allocator@I@2@@std@@YAPEAIV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@0@0PEAIAEAU?$_Wrap_alloc@V?$allocator@I@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180118F58 (--$_Uninit_copy@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@I@std@@@std@@@std@@PEA.c)
 *     ?_Buy@?$vector@IV?$allocator@_N@std@@@std@@IEAA_N_K@Z @ 0x180120258 (-_Buy@-$vector@IV-$allocator@_N@std@@@std@@IEAA_N_K@Z.c)
 */

__int64 __fastcall std::vector<unsigned int>::vector<unsigned int>(__int64 a1, _DWORD **a2)
{
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( (unsigned __int8)std::vector<unsigned int>::_Buy(a1, a2[1] - *a2) )
  {
    try
    {
      *(_QWORD *)(a1 + 8) = std::_Uninit_copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<unsigned int>>>,unsigned int *,std::allocator<unsigned int>>(
                              *a2,
                              a2[1],
                              *(_DWORD **)a1);
    }
    catch ( ... )
    {
      std::vector<_GUID>::_Tidy(a1);
      throw;
    }
  }
  return a1;
}
