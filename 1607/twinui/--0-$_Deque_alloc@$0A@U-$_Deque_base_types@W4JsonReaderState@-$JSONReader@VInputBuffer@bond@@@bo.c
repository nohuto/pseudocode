/*
 * XREFs of ??0?$_Deque_alloc@$0A@U?$_Deque_base_types@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@V?$allocator@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@@std@@QEAA@AEBV?$allocator@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@1@@Z @ 0x1803BE094
 * Callers:
 *     ??0?$JSONReader@VInputBuffer@bond@@@bond@@QEAA@AEBVInputBuffer@1@@Z @ 0x1803BDFD8 (--0-$JSONReader@VInputBuffer@bond@@@bond@@QEAA@AEBVInputBuffer@1@@Z.c)
 *     ??0?$deque@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@V?$allocator@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1803BF4D0 (--0-$deque@W4JsonReaderState@-$JSONReader@VInputBuffer@bond@@@bond@@V-$allocator@W4JsonReaderSta.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801AB774 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1801AB928 (-_Xbad_alloc@std@@YAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Deque_alloc<0,std::_Deque_base_types<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState,std::allocator<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState>>>::_Deque_alloc<0,std::_Deque_base_types<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState,std::allocator<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState>>>(
        _QWORD *a1)
{
  _OWORD *v2; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  a1[4] = 0LL;
  v2 = operator new(0x10uLL);
  if ( !v2 )
    std::_Xbad_alloc();
  *a1 = v2;
  *v2 = 0LL;
  *(_QWORD *)*a1 = a1;
  return a1;
}
