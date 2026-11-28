/*
 * XREFs of ??$_Buynode@AEBU_GUID@@@?$_List_buy@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAPEAU?$_List_node@U_GUID@@PEAX@1@PEAU21@0AEBU_GUID@@@Z @ 0x180108C24
 * Callers:
 *     ??$_Insert@AEBU_GUID@@@?$list@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@1@AEBU_GUID@@@Z @ 0x1801094CC (--$_Insert@AEBU_GUID@@@-$list@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAXV-$_List_unchecked_c.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@std@@QEAAPEAU?$_List_node@U_GUID@@PEAX@2@PEAU32@0@Z @ 0x18007205C (-_Buynode0@-$_List_alloc@U-$_List_base_types@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@@std@@QEAA.c)
 */

_QWORD *__fastcall std::_List_buy<_GUID>::_Buynode<_GUID const &>(__int64 a1, _QWORD *a2, _QWORD *a3, _OWORD *a4)
{
  _QWORD *result; // rax

  result = std::_List_alloc<std::_List_base_types<_GUID>>::_Buynode0(a1, a2, a3);
  try
  {
    if ( result != (_QWORD *)-16LL )
      *((_OWORD *)result + 1) = *a4;
  }
  catch ( ... )
  {
    std::_Deallocate((char *)result, 1uLL, 0x20uLL);
    throw;
  }
  return result;
}
