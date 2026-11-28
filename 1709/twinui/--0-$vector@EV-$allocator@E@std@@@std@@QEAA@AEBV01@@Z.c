/*
 * XREFs of ??0?$vector@EV?$allocator@E@std@@@std@@QEAA@AEBV01@@Z @ 0x18028B250
 * Callers:
 *     ??0InputDialMenuItem@@QEAA@AEBU0@@Z @ 0x18028B36C (--0InputDialMenuItem@@QEAA@AEBU0@@Z.c)
 * Callees:
 *     ??$_Uninit_copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@std@@PEAEV?$allocator@E@2@@std@@YAPEAEV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@0@0PEAEAEAU?$_Wrap_alloc@V?$allocator@E@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18028AF64 (--$_Uninit_copy@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@E@std@@@std@@@std@@PEA.c)
 *     ?_Buy@?$vector@EV?$allocator@E@std@@@std@@IEAA_N_K@Z @ 0x18028F904 (-_Buy@-$vector@EV-$allocator@E@std@@@std@@IEAA_N_K@Z.c)
 */

void __fastcall std::vector<unsigned char>::vector<unsigned char>(
        std::vector<unsigned char> *this,
        const std::vector<unsigned char> *_Right)
{
  std::_Wrap_alloc<std::allocator<unsigned char> > *v4; // r9
  std::_Nonscalar_ptr_iterator_tag v5; // [rsp+20h] [rbp-28h]

  this->_Myfirst = 0LL;
  this->_Mylast = 0LL;
  this->_Myend = 0LL;
  if ( std::vector<unsigned char>::_Buy(this, _Right->_Mylast - _Right->_Myfirst) )
  {
    try
    {
      this->_Mylast = std::_Uninit_copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<unsigned char>>>,unsigned char *,std::allocator<unsigned char>>(
                        (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<unsigned char> > >)_Right->_Myfirst,
                        (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<unsigned char> > >)_Right->_Mylast,
                        this->_Myfirst,
                        v4,
                        v5);
    }
    catch ( ... )
    {
      std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)this);
      throw;
    }
  }
}
