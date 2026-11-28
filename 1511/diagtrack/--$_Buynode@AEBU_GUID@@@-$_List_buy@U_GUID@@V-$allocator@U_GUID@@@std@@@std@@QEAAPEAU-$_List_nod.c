/*
 * XREFs of ??$_Buynode@AEBU_GUID@@@?$_List_buy@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAPEAU?$_List_node@U_GUID@@PEAX@1@PEAU21@0AEBU_GUID@@@Z @ 0x180037698
 * Callers:
 *     ??$_Insert@AEBU_GUID@@@?$list@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@1@AEBU_GUID@@@Z @ 0x180037610 (--$_Insert@AEBU_GUID@@@-$list@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAXV-$_List_unchecked_c.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@std@@QEAAPEAU?$_List_node@U_GUID@@PEAX@2@PEAU32@0@Z @ 0x1800376D4 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@@std@@.c)
 */

_OWORD *__fastcall std::_List_buy<_GUID>::_Buynode<_GUID const &>(__int64 a1, __int64 a2, __int64 a3, _OWORD *a4)
{
  _OWORD *result; // rax

  result = (_OWORD *)std::_List_alloc<0,std::_List_base_types<_GUID>>::_Buynode0(a1, a2, a3);
  try
  {
    if ( result != (_OWORD *)-16LL )
      result[1] = *a4;
  }
  catch ( ... )
  {
    operator delete(result);
    throw;
  }
  return result;
}
