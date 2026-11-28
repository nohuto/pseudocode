/*
 * XREFs of ?_Tidy@?$deque@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@V?$allocator@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@IEAAXXZ @ 0x1802CBA34
 * Callers:
 *     _std::deque_enum_bond::JSONReader_bond::InputBuffer_::JsonReaderState_std::allocator_enum_bond::JSONReader_bond::InputBuffer_::JsonReaderState___::deque_enum_bond::JSONReader_bond::InputBuffer_::JsonReaderState_std::allocator_enum_bond::JSONReader_bond::InputBuffer_::JsonReaderState____::_1_::catch$4 @ 0x1802C2062 (_std--deque_enum_bond--JSONReader_bond--InputBuffer_--JsonReaderState_std--allocato_ea_1802C2062.c)
 *     ??1?$JSONReader@VInputBuffer@bond@@@bond@@QEAA@XZ @ 0x1802C3038 (--1-$JSONReader@VInputBuffer@bond@@@bond@@QEAA@XZ.c)
 *     ??1?$stack@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@V?$deque@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@V?$allocator@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@@std@@QEAA@XZ @ 0x1802C3ED0 (--1-$stack@W4JsonReaderState@-$JSONReader@VInputBuffer@bond@@@bond@@V-$deque@W4JsonReaderState@-.c)
 * Callees:
 *     ?pop_back@?$deque@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@V?$allocator@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@QEAAXXZ @ 0x1802CF56C (-pop_back@-$deque@W4JsonReaderState@-$JSONReader@VInputBuffer@bond@@@bond@@V-$allocator@W4JsonRe.c)
 */

void __fastcall std::deque<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState,std::allocator<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState>>::_Tidy(
        std::deque<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState,std::allocator<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState> > *this)
{
  unsigned __int64 Mapsize; // rdi
  bond::JSONReader<bond::InputBuffer>::JsonReaderState *v3; // rcx
  bond::JSONReader<bond::InputBuffer>::JsonReaderState **Map; // rcx

  while ( this->_Mysize )
    std::deque<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState,std::allocator<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState>>::pop_back(this);
  Mapsize = this->_Mapsize;
  while ( Mapsize )
  {
    v3 = this->_Map[--Mapsize];
    if ( v3 )
      operator delete(v3);
  }
  Map = this->_Map;
  if ( Map )
    operator delete(Map);
  this->_Mapsize = 0LL;
  this->_Map = 0LL;
}
