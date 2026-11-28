/*
 * XREFs of ?_Reserve@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z @ 0x1800AE058
 * Callers:
 *     ?resize@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z @ 0x1800AE110 (-resize@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ?_Reallocate@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z @ 0x1800ADF74 (-_Reallocate@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800FF424 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

void __fastcall std::vector<bond::StructDef>::_Reserve(std::vector<bond::StructDef> *this, unsigned __int64 _Count)
{
  bond::StructDef *Myend; // rcx
  bond::StructDef *Mylast; // r9
  signed __int64 v6; // rdx
  unsigned __int64 v7; // r8
  __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  std::_Wrap_alloc<std::allocator<bond::StructDef> > *v11; // r9

  Myend = this->_Myend;
  Mylast = this->_Mylast;
  if ( Myend - Mylast < _Count )
  {
    v6 = Mylast - this->_Myfirst;
    if ( 0x124924924924924LL - v6 < _Count )
      std::_Xlength_error("vector<T> too long");
    v7 = v6 + _Count;
    v8 = (unsigned __int128)(((char *)Myend - (char *)this->_Myfirst) * (__int128)0x4924924924924925LL) >> 64;
    v9 = 0LL;
    v10 = ((unsigned __int64)v8 >> 63) + (v8 >> 6);
    v11 = (std::_Wrap_alloc<std::allocator<bond::StructDef> > *)(0x124924924924924LL - (v10 >> 1));
    if ( (unsigned __int64)v11 >= v10 )
      v9 = v10 + (v10 >> 1);
    if ( v9 >= v7 )
      v7 = v9;
    std::vector<bond::StructDef>::_Reallocate(this, v7, v7, v11);
  }
}
