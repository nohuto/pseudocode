/*
 * XREFs of ?push_front@?$deque@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@V?$allocator@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@QEAAXAEBW4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@Z @ 0x180278C5C
 * Callers:
 *     ??$insert@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@@std@@@?$deque@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@V?$allocator@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@@1@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@@1@00@Z @ 0x18025E0C4 (--$insert@V-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@W4JsonReaderState@-$JSON.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018A0C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180018CFC (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Growmap@?$deque@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@V?$allocator@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@IEAAX_K@Z @ 0x180271AD8 (-_Growmap@-$deque@W4JsonReaderState@-$JSONReader@VInputBuffer@bond@@@bond@@V-$allocator@W4JsonRe.c)
 */

__int64 __fastcall std::deque<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState,std::allocator<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState>>::push_front(
        _QWORD *a1,
        unsigned int *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdi
  bool v6; // zf
  unsigned __int64 v7; // rdi
  __int64 v8; // rsi
  void *v9; // rcx
  __int64 result; // rax
  _DWORD *v11; // rdx

  if ( (a1[3] & 3) == 0 && a1[2] <= (unsigned __int64)(a1[4] + 4LL) >> 2 )
    std::deque<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState,std::allocator<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState>>::_Growmap(a1);
  v4 = a1[2];
  v5 = 4 * v4;
  v6 = ((4 * v4 - 1) & a1[3]) == 0;
  a1[3] &= 4 * v4 - 1;
  if ( !v6 )
    v5 = a1[3];
  v7 = v5 - 1;
  v8 = (v7 >> 2) & (v4 - 1);
  if ( !*(_QWORD *)(a1[1] + 8 * v8) )
  {
    v9 = operator new(0x10uLL);
    if ( !v9 )
      std::_Xbad_alloc();
    *(_QWORD *)(a1[1] + 8 * v8) = v9;
  }
  result = *(_QWORD *)(a1[1] + 8 * v8);
  v11 = (_DWORD *)(result + 4 * (v7 & 3));
  if ( v11 )
  {
    result = *a2;
    *v11 = result;
  }
  ++a1[4];
  a1[3] = v7;
  return result;
}
