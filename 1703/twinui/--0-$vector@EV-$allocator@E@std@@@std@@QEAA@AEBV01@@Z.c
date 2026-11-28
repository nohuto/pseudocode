/*
 * XREFs of ??0?$vector@EV?$allocator@E@std@@@std@@QEAA@AEBV01@@Z @ 0x18001CBC0
 * Callers:
 *     ??0InputDialMenuItem@@QEAA@AEBU0@@Z @ 0x18001C608 (--0InputDialMenuItem@@QEAA@AEBU0@@Z.c)
 * Callees:
 *     ??$_Uninit_copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@std@@PEAEV?$allocator@E@2@@std@@YAPEAEV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@0@0PEAEAEAU?$_Wrap_alloc@V?$allocator@E@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18001F040 (--$_Uninit_copy@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@E@std@@@std@@@std@@PEA.c)
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800FF3E0 (-_Xbad_alloc@std@@YAXXZ.c)
 */

void __fastcall std::vector<unsigned char>::vector<unsigned char>(
        std::vector<unsigned char> *this,
        const std::vector<unsigned char> *_Right)
{
  unsigned __int64 v4; // rdi
  unsigned __int8 *v5; // rax
  std::_Wrap_alloc<std::allocator<unsigned char> > *v6; // r9
  std::_Nonscalar_ptr_iterator_tag v7; // [rsp+20h] [rbp-28h]

  this->_Myfirst = 0LL;
  this->_Mylast = 0LL;
  this->_Myend = 0LL;
  v4 = _Right->_Mylast - _Right->_Myfirst;
  this->_Myfirst = 0LL;
  this->_Mylast = 0LL;
  this->_Myend = 0LL;
  if ( v4 )
  {
    v5 = (unsigned __int8 *)operator new(v4);
    if ( !v5 )
      std::_Xbad_alloc();
    this->_Myfirst = v5;
    this->_Mylast = v5;
    this->_Myend = &v5[v4];
    try
    {
      this->_Mylast = std::_Uninit_copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<unsigned char>>>,unsigned char *,std::allocator<unsigned char>>(
                        (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<unsigned char> > >)_Right->_Myfirst,
                        (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<unsigned char> > >)_Right->_Mylast,
                        v5,
                        v6,
                        v7);
    }
    catch ( ... )
    {
      std::vector<unsigned char>::_Tidy((std::vector<int> *)this);
      throw;
    }
  }
}
