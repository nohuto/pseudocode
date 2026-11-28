/*
 * XREFs of ??4?$_Vb_reference@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@QEAAAEAV01@_N@Z @ 0x1802C4890
 * Callers:
 *     ??$_Copy_impl@V?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@V12@@std@@YA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@0@V10@00@Z @ 0x1802BB7F4 (--$_Copy_impl@V-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@V12@@std@@YA-AV-$_V.c)
 * Callees:
 *     <none>
 */

std::_Vb_reference<std::_Wrap_alloc<std::allocator<unsigned int> > > *__fastcall std::_Vb_reference<std::_Wrap_alloc<std::allocator<unsigned int>>>::operator=(
        std::_Vb_reference<std::_Wrap_alloc<std::allocator<unsigned int> > > *this,
        bool _Val)
{
  const unsigned int *Myptr; // rax
  unsigned __int64 Myoff; // rcx

  Myptr = this->_Myptr;
  Myoff = this->_Myoff;
  if ( _Val )
    *Myptr |= 1 << Myoff;
  else
    *Myptr &= ~(1 << Myoff);
  return this;
}
