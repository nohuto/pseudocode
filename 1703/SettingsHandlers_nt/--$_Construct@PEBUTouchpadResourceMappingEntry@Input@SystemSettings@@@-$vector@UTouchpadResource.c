/*
 * XREFs of ??$_Construct@PEBUTouchpadResourceMappingEntry@Input@SystemSettings@@@?$vector@UTouchpadResourceMappingEntry@Input@SystemSettings@@V?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@std@@QEAAXPEBUTouchpadResourceMappingEntry@Input@SystemSettings@@0@Z @ 0x1801B6E90
 * Callers:
 *     ?InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ @ 0x1801B7970 (-InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??$_Insert@PEBUTouchpadResourceMappingEntry@Input@SystemSettings@@@?$vector@UTouchpadResourceMappingEntry@Input@SystemSettings@@V?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@std@@@1@PEBUTouchpadResourceMappingEntry@Input@SystemSettings@@1Uforward_iterator_tag@1@@Z @ 0x1801B6ED8 (--$_Insert@PEBUTouchpadResourceMappingEntry@Input@SystemSettings@@@-$vector@UTouchpadResourceMap.c)
 */

__int64 __fastcall std::vector<SystemSettings::Input::TouchpadResourceMappingEntry>::_Construct<SystemSettings::Input::TouchpadResourceMappingEntry const *>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 result; // rax

  try
  {
    result = std::vector<SystemSettings::Input::TouchpadResourceMappingEntry>::_Insert<SystemSettings::Input::TouchpadResourceMappingEntry const *>(
               a1,
               *a1,
               a2,
               a3);
  }
  catch ( ... )
  {
    std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>::~vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>((__int64)a1);
    throw;
  }
  return result;
}
