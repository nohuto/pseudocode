/*
 * XREFs of ??G?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@@std@@QEBA?AV01@_J@Z @ 0x1800E5168
 * Callers:
 *     ??$Read@C@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAC@Z @ 0x1800D7F20 (--$Read@C@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAC@Z.c)
 *     ??$Read@F@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAF@Z @ 0x1800D809C (--$Read@F@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAF@Z.c)
 *     ??$Read@H@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAH@Z @ 0x1800D8274 (--$Read@H@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAH@Z.c)
 *     ??$Read@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4LunarCalendarLanguageType@2_bond_enumerators@Data@Windows@@@Z @ 0x1800D90C4 (--$Read@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@-$JSONReader@VInputBuffer@.c)
 *     ?ReadFieldBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x1800E8A74 (-ReadFieldBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators.c)
 *     ?ReadFieldEnd@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ @ 0x1800E8E4C (-ReadFieldEnd@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ.c)
 *     ?ReadStructBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ @ 0x1800E8FAC (-ReadStructBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ.c)
 *     ?ReadStructEnd@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ @ 0x1800E9008 (-ReadStructEnd@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ.c)
 *     ??$Read@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180203560 (--$Read@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$JSONReader@VInputBuffer.c)
 * Callees:
 *     ??0?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1800E0BCC (--0-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@W4JsonReaderState@-$JSONReader@V.c)
 */

_QWORD *__fastcall std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState>>>::operator-(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD v4[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+30h] [rbp-18h]

  std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState>>>(
    v4,
    a1);
  --v5;
  std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState>>>(
    a2,
    (__int64)v4);
  return a2;
}
