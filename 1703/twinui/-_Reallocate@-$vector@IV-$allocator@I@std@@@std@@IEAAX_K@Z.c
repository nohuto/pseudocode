/*
 * XREFs of ?_Reallocate@?$vector@IV?$allocator@I@std@@@std@@IEAAX_K@Z @ 0x1802CB614
 * Callers:
 *     ?_Reserve@?$vector@IV?$allocator@I@std@@@std@@IEAAX_K@Z @ 0x1802CB754 (-_Reserve@-$vector@IV-$allocator@I@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800FF3E0 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninitialized_move@PEAIPEAIU?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@YAPEAIPEAI00AEAU?$_Wrap_alloc@V?$allocator@I@std@@@0@@Z @ 0x1802BD768 (--$_Uninitialized_move@PEAIPEAIU-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@YAPEAIPEAI00AEAU-$.c)
 */

void __fastcall std::vector<unsigned int>::_Reallocate(
        std::vector<unsigned int> *this,
        unsigned __int64 _Count,
        __int64 a3,
        std::_Wrap_alloc<std::allocator<unsigned int> > *a4)
{
  unsigned int *v6; // rbx
  signed __int64 v7; // r14
  unsigned int *v8; // [rsp+48h] [rbp+10h]

  v6 = 0LL;
  v8 = 0LL;
  if ( _Count )
  {
    if ( _Count > 0x3FFFFFFFFFFFFFFFLL || (v6 = (unsigned int *)operator new(4 * _Count), (v8 = v6) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninitialized_move<unsigned int *,unsigned int *,std::_Wrap_alloc<std::allocator<unsigned int>>>(
      this->_Myfirst,
      this->_Mylast,
      v6,
      a4);
  }
  catch ( ... )
  {
    operator delete(v8);
    throw;
  }
  v7 = this->_Mylast - this->_Myfirst;
  if ( this->_Myfirst )
    operator delete(this->_Myfirst);
  this->_Myend = &v6[_Count];
  this->_Mylast = &v6[v7];
  this->_Myfirst = v6;
}
