/*
 * XREFs of ??0?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QEAA@AEBV01@@Z @ 0x180343CB0
 * Callers:
 *     ?_GetWindowShowSizeAndPosition@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagRECT@@1AEAU3@_N@Z @ 0x180360430 (-_GetWindowShowSizeAndPosition@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagRECT@@1AEAU3@_N@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800FF3E0 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800FF424 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ??$_Uninit_copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UtagRECT@@@std@@@std@@@std@@PEAUtagRECT@@V?$allocator@UtagRECT@@@2@@std@@YAPEAUtagRECT@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UtagRECT@@@std@@@std@@@0@0PEAU1@AEAU?$_Wrap_alloc@V?$allocator@UtagRECT@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180343540 (--$_Uninit_copy@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@UtagRECT@@@std@@@std@@.c)
 */

void __fastcall std::vector<tagRECT>::vector<tagRECT>(std::vector<tagRECT> *this, const std::vector<tagRECT> *_Right)
{
  unsigned __int64 v4; // rdi
  size_t v5; // rdi
  tagRECT *v6; // rax
  std::_Wrap_alloc<std::allocator<tagRECT> > *v7; // r9
  std::_Nonscalar_ptr_iterator_tag v8; // [rsp+20h] [rbp-28h]

  this->_Myfirst = 0LL;
  this->_Mylast = 0LL;
  this->_Myend = 0LL;
  v4 = _Right->_Mylast - _Right->_Myfirst;
  this->_Myfirst = 0LL;
  this->_Mylast = 0LL;
  this->_Myend = 0LL;
  if ( v4 )
  {
    if ( v4 > 0xFFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v5 = v4;
    v6 = (tagRECT *)operator new(v5 * 16);
    if ( !v6 )
      std::_Xbad_alloc();
    this->_Myfirst = v6;
    this->_Mylast = v6;
    this->_Myend = &v6[v5];
    try
    {
      this->_Mylast = std::_Uninit_copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<tagRECT>>>,tagRECT *,std::allocator<tagRECT>>(
                        (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<tagRECT> > >)_Right->_Myfirst,
                        (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<tagRECT> > >)_Right->_Mylast,
                        v6,
                        v7,
                        v8);
    }
    catch ( ... )
    {
      std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)this);
      throw;
    }
  }
}
