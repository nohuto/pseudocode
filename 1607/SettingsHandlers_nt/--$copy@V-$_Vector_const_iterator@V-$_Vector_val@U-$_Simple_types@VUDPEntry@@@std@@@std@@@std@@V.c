/*
 * XREFs of ??$copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VUDPEntry@@@std@@@std@@@std@@V?$back_insert_iterator@V?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@@2@@std@@YA?AV?$back_insert_iterator@V?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@@0@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VUDPEntry@@@std@@@std@@@0@0V10@@Z @ 0x1801417D8
 * Callers:
 *     ?SetProperty@CCHSPinyinIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180169680 (-SetProperty@CCHSPinyinIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUI.c)
 * Callees:
 *     ?push_back@?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@QEAAXAEBVUDPEntry@@@Z @ 0x18016C958 (-push_back@-$vector@VUDPEntry@@V-$allocator@VUDPEntry@@@std@@@std@@QEAAXAEBVUDPEntry@@@Z.c)
 */

_QWORD *__fastcall std::copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<UDPEntry>>>,std::back_insert_iterator<std::vector<UDPEntry>>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 i; // rdi
  _QWORD *result; // rax

  for ( i = a2; i != a3; i += 104LL )
    std::vector<UDPEntry>::push_back(a4, i);
  result = a1;
  *a1 = a4;
  return result;
}
