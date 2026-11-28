/*
 * XREFs of ?_Make_iter@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@@Z @ 0x1802CB408
 * Callers:
 *     ?erase@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@0@Z @ 0x1802CE074 (-erase@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I.c)
 * Callees:
 *     <none>
 */

std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int> > > *__fastcall std::vector<bool>::_Make_iter(
        std::vector<bool> *this,
        std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int> > > *result,
        std::_Vb_const_iterator<std::_Wrap_alloc<std::allocator<unsigned int> > > *_Where)
{
  bool v3; // zf
  unsigned int *Myfirst; // r9
  signed __int64 v5; // rcx

  result->_Myoff = 0LL;
  v3 = this->_Mysize == 0;
  Myfirst = this->_Myvec._Myfirst;
  result->_Myptr = this->_Myvec._Myfirst;
  if ( !v3 )
  {
    v5 = _Where->_Myoff + 32 * (_Where->_Myptr - Myfirst);
    if ( v5 >= 0 )
      result->_Myptr = &Myfirst[(unsigned __int64)v5 >> 5];
    else
      result->_Myptr = &Myfirst[-((unsigned __int64)~v5 >> 5) - 1];
    result->_Myoff = v5 & 0x1F;
  }
  return result;
}
