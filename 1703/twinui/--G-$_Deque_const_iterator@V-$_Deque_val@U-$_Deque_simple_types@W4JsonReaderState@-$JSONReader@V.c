/*
 * XREFs of ??G?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@@std@@QEBA?AV01@_J@Z @ 0x1802C5238
 * Callers:
 *     ??$Read@C@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAC@Z @ 0x1802B1838 (--$Read@C@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAC@Z.c)
 *     ??$Read@F@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAF@Z @ 0x1802B1980 (--$Read@F@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAF@Z.c)
 *     ??$Read@H@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAH@Z @ 0x1802B1B2C (--$Read@H@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAH@Z.c)
 *     ??$Read@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1802B3D14 (--$Read@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$JSONReader@VInputBuffer.c)
 *     ?ReadFieldBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x1802C80B4 (-ReadFieldBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators.c)
 *     ?ReadFieldEnd@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ @ 0x1802C848C (-ReadFieldEnd@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ.c)
 *     ?ReadStructBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ @ 0x1802C85EC (-ReadStructBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ.c)
 *     ?ReadStructEnd@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ @ 0x1802C8648 (-ReadStructEnd@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ.c)
 * Callees:
 *     ??0?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1802C0F54 (--0-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@W4JsonReaderState@-$JSONReader@V.c)
 */

std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState> > > *__fastcall std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState>>>::operator-(
        std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState> > > *this,
        std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState> > > *result,
        __int64 _Off)
{
  std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState> > > _Tmp; // [rsp+20h] [rbp-28h] BYREF

  std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState>>>(
    &_Tmp,
    this);
  --_Tmp._Myoff;
  std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState>>>(
    result,
    &_Tmp);
  return result;
}
