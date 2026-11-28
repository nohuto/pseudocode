/*
 * XREFs of ?_Trim@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K@Z @ 0x1802CBB74
 * Callers:
 *     ?erase@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@0@Z @ 0x1802CE074 (-erase@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800FF424 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?erase@?$vector@IV?$allocator@_N@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@2@0@Z @ 0x1802CDE78 (-erase@-$vector@IV-$allocator@_N@std@@@std@@QEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_.c)
 */

void __fastcall std::vector<bool>::_Trim(std::vector<bool> *this, unsigned __int64 _Size)
{
  unsigned int *Mylast; // r9
  unsigned int *Myfirst; // rcx
  unsigned __int64 v6; // rsi
  int v7; // ebx
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<unsigned int> > > result; // [rsp+38h] [rbp+10h] BYREF

  Mylast = this->_Myvec._Mylast;
  Myfirst = this->_Myvec._Myfirst;
  v6 = (_Size + 31) >> 5;
  if ( v6 < Mylast - Myfirst )
    std::vector<unsigned int>::erase(
      &this->_Myvec,
      &result,
      (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<unsigned int> > >)&Myfirst[v6],
      (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<unsigned int> > >)Mylast);
  this->_Mysize = _Size;
  v7 = _Size & 0x1F;
  if ( v7 )
    this->_Myvec._Myfirst[v6 - 1] &= (1 << v7) - 1;
}
