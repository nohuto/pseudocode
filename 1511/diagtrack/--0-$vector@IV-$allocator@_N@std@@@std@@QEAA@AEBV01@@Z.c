/*
 * XREFs of ??0?$vector@IV?$allocator@_N@std@@@std@@QEAA@AEBV01@@Z @ 0x180075CB8
 * Callers:
 *     ??0?$_Bt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@QEAA@AEBV01@@Z @ 0x180075C64 (--0-$_Bt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@s.c)
 *     ??0CProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@QEAA@AEBU01234@@Z @ 0x1800DE65C (--0CProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@QEAA@AEBU01234@@Z.c)
 * Callees:
 *     ??$_Uninit_copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@std@@PEAIV?$allocator@I@2@@std@@YAPEAIV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@0@0PEAIAEAU?$_Wrap_alloc@V?$allocator@I@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180075D20 (--$_Uninit_copy@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@I@std@@@std@@@std@@PEA.c)
 *     ?_Buy@?$vector@IV?$allocator@_N@std@@@std@@IEAA_N_K@Z @ 0x180075E18 (-_Buy@-$vector@IV-$allocator@_N@std@@@std@@IEAA_N_K@Z.c)
 */

_QWORD *__fastcall std::vector<unsigned int>::vector<unsigned int>(_QWORD *a1, _QWORD *a2)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( (unsigned __int8)std::vector<unsigned int>::_Buy(a1, (__int64)(a2[1] - *a2) >> 2) )
  {
    try
    {
      a1[1] = std::_Uninit_copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<unsigned int>>>,unsigned int *,std::allocator<unsigned int>>(
                *a2,
                a2[1],
                *a1);
    }
    catch ( ... )
    {
      std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>>>>>>::_Tidy((__int64)a1);
      throw;
    }
  }
  return a1;
}
