/*
 * XREFs of ?push_front@?$deque@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@V?$allocator@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@QEAAXAEBW4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@Z @ 0x1802CF8A0
 * Callers:
 *     ??$insert@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@@std@@@?$deque@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@V?$allocator@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@@1@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@@1@00@Z @ 0x1802BDD54 (--$insert@V-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@W4JsonReaderState@-$JSON.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800FF3E0 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Growmap@?$deque@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@V?$allocator@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@IEAAX_K@Z @ 0x1802CA4C4 (-_Growmap@-$deque@W4JsonReaderState@-$JSONReader@VInputBuffer@bond@@@bond@@V-$allocator@W4JsonRe.c)
 */

void __fastcall std::deque<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState,std::allocator<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState>>::push_front(
        std::deque<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState,std::allocator<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState> > *this,
        bond::JSONReader<bond::InputBuffer>::JsonReaderState *_Val,
        __int64 a3,
        std::_Wrap_alloc<std::allocator<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> *> > *a4)
{
  unsigned __int64 Mapsize; // rcx
  unsigned __int64 Myoff; // rdi
  bool v8; // zf
  unsigned __int64 v9; // rdi
  __int64 v10; // rsi
  bond::JSONReader<bond::InputBuffer>::JsonReaderState *v11; // rcx
  bond::JSONReader<bond::InputBuffer>::JsonReaderState *v12; // rdx

  if ( (this->_Myoff & 3) == 0 && this->_Mapsize <= (this->_Mysize + 4) >> 2 )
    std::deque<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState,std::allocator<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState>>::_Growmap(
      this,
      (unsigned __int64)_Val,
      a3,
      a4);
  Mapsize = this->_Mapsize;
  Myoff = 4 * Mapsize;
  v8 = ((4 * Mapsize - 1) & this->_Myoff) == 0;
  this->_Myoff &= 4 * Mapsize - 1;
  if ( !v8 )
    Myoff = this->_Myoff;
  v9 = Myoff - 1;
  v10 = (v9 >> 2) & (Mapsize - 1);
  if ( !this->_Map[v10] )
  {
    v11 = (bond::JSONReader<bond::InputBuffer>::JsonReaderState *)operator new(0x10uLL);
    if ( !v11 )
      std::_Xbad_alloc();
    this->_Map[v10] = v11;
  }
  v12 = &this->_Map[v10][v9 & 3];
  if ( v12 )
    *v12 = *_Val;
  ++this->_Mysize;
  this->_Myoff = v9;
}
