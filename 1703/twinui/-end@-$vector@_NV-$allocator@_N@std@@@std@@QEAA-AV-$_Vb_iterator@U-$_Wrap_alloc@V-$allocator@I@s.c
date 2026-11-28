/*
 * XREFs of ?end@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@XZ @ 0x1802CCB38
 * Callers:
 *     ?erase@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@0@Z @ 0x1802CE074 (-erase@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I.c)
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x1802CFBC0 (-resize@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K_N@Z.c)
 * Callees:
 *     <none>
 */

std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int> > > *__fastcall std::vector<bool>::end(
        std::vector<bool> *this,
        std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int> > > *result)
{
  signed __int64 Mysize; // r8
  unsigned int *Myfirst; // r9

  result->_Myoff = 0LL;
  Mysize = this->_Mysize;
  Myfirst = this->_Myvec._Myfirst;
  result->_Myptr = this->_Myvec._Myfirst;
  if ( Mysize )
  {
    if ( Mysize >= 0 )
      result->_Myptr = &Myfirst[(unsigned __int64)Mysize >> 5];
    else
      result->_Myptr = &Myfirst[-((unsigned __int64)~Mysize >> 5) - 1];
    result->_Myoff = Mysize & 0x1F;
  }
  return result;
}
