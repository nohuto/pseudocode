/*
 * XREFs of ??0?$_Deque_alloc@$0A@U?$_Deque_base_types@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@V?$allocator@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@@std@@QEAA@AEBV?$allocator@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@1@@Z @ 0x1802C0EEC
 * Callers:
 *     ??0?$JSONReader@VInputBuffer@bond@@@bond@@QEAA@AEBVInputBuffer@1@@Z @ 0x1802C0E60 (--0-$JSONReader@VInputBuffer@bond@@@bond@@QEAA@AEBVInputBuffer@1@@Z.c)
 *     ??0?$deque@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@V?$allocator@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1802C1F98 (--0-$deque@W4JsonReaderState@-$JSONReader@VInputBuffer@bond@@@bond@@V-$allocator@W4JsonReaderSta.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800FF3E0 (-_Xbad_alloc@std@@YAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Deque_alloc<0,std::_Deque_base_types<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState,std::allocator<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState>>>::_Deque_alloc<0,std::_Deque_base_types<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState,std::allocator<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState>>>(
        std::_Deque_alloc<0,std::_Deque_base_types<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState,std::allocator<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState> > > *this,
        const std::allocator<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState> *__formal)
{
  std::_Container_proxy *v3; // rax

  this->_Myproxy = 0LL;
  this->_Map = 0LL;
  this->_Mapsize = 0LL;
  this->_Myoff = 0LL;
  this->_Mysize = 0LL;
  v3 = (std::_Container_proxy *)operator new(0x10uLL);
  if ( !v3 )
    std::_Xbad_alloc();
  this->_Myproxy = v3;
  *v3 = 0LL;
  this->_Myproxy->_Mycont = this;
}
