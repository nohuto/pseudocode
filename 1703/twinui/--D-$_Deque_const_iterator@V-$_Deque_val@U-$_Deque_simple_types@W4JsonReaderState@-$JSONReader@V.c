/*
 * XREFs of ??D?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@@std@@QEBAAEBW4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@XZ @ 0x1802C5204
 * Callers:
 *     ??$Read@C@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAC@Z @ 0x1802B1838 (--$Read@C@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAC@Z.c)
 *     ??$Read@F@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAF@Z @ 0x1802B1980 (--$Read@F@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAF@Z.c)
 *     ??$Read@H@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAH@Z @ 0x1802B1B2C (--$Read@H@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAH@Z.c)
 *     ??$Read@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1802B3D14 (--$Read@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$JSONReader@VInputBuffer.c)
 *     ??$insert@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@@std@@@?$deque@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@V?$allocator@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@@1@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@@1@00@Z @ 0x1802BDD54 (--$insert@V-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@W4JsonReaderState@-$JSON.c)
 *     ?ReadFieldBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x1802C80B4 (-ReadFieldBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators.c)
 *     ?ReadFieldEnd@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ @ 0x1802C848C (-ReadFieldEnd@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ.c)
 *     ?ReadStructBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ @ 0x1802C85EC (-ReadStructBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ.c)
 *     ?ReadStructEnd@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ @ 0x1802C8648 (-ReadStructEnd@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

const bond::JSONReader<bond::InputBuffer>::JsonReaderState *__fastcall std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState>>>::operator*(
        std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState> > > *this)
{
  const std::_Container_base12 *Mycont; // r8

  Mycont = 0LL;
  if ( this->_Myproxy )
    Mycont = this->_Myproxy->_Mycont;
  return (const bond::JSONReader<bond::InputBuffer>::JsonReaderState *)(&Mycont[1]._Myproxy->_Mycont)[((__int64)&Mycont[2]._Myproxy[-1]._Myfirstiter + 7) & (this->_Myoff >> 2)]
       + (this->_Myoff & 3);
}
