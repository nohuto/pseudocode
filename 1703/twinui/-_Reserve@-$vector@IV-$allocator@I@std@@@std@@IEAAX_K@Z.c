/*
 * XREFs of ?_Reserve@?$vector@IV?$allocator@I@std@@@std@@IEAAX_K@Z @ 0x1802CB754
 * Callers:
 *     ?StoreAppToolsIdCollection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1802C9750 (-StoreAppToolsIdCollection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBV-$vector@UInputDialMenuIte.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800FF424 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Reallocate@?$vector@IV?$allocator@I@std@@@std@@IEAAX_K@Z @ 0x1802CB614 (-_Reallocate@-$vector@IV-$allocator@I@std@@@std@@IEAAX_K@Z.c)
 */

void __fastcall std::vector<unsigned int>::_Reserve(std::vector<unsigned int> *this, unsigned __int64 _Count)
{
  unsigned int *Mylast; // rdx
  __int64 v4; // rdx
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // r9
  unsigned __int64 v7; // rcx

  Mylast = this->_Mylast;
  if ( !(this->_Myend - Mylast) )
  {
    v4 = Mylast - this->_Myfirst;
    if ( v4 == 0x3FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v5 = v4 + 1;
    v6 = this->_Myend - this->_Myfirst;
    v7 = 0LL;
    if ( 0x3FFFFFFFFFFFFFFFLL - (v6 >> 1) >= v6 )
      v7 = v6 + (v6 >> 1);
    if ( v7 >= v5 )
      v5 = v7;
    std::vector<unsigned int>::_Reallocate(
      this,
      v5,
      (__int64)this,
      (std::_Wrap_alloc<std::allocator<unsigned int> > *)v6);
  }
}
