/*
 * XREFs of ?_Reallocate@?$vector@U?$pair@PEAUHWND__@@PEAU1@@std@@V?$allocator@U?$pair@PEAUHWND__@@PEAU1@@std@@@2@@std@@IEAAX_K@Z @ 0x180205A4C
 * Callers:
 *     ?_Reserve@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@IEAAX_K@Z @ 0x180205C14 (-_Reserve@-$vector@UCRect@Geometry@@V-$allocator@UCRect@Geometry@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800FF3E0 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAU?$pair@PEAUHWND__@@PEAU1@@std@@PEAU12@V?$allocator@U?$pair@PEAUHWND__@@PEAU1@@std@@@2@U12@@std@@YAPEAU?$pair@PEAUHWND__@@PEAU1@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@PEAUHWND__@@PEAU1@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180343640 (--$_Uninit_move@PEAU-$pair@PEAUHWND__@@PEAU1@@std@@PEAU12@V-$allocator@U-$pair@PEAUHWND__@@PEAU1.c)
 */

void __fastcall std::vector<std::pair<HWND__ *,HWND__ *>>::_Reallocate(
        std::vector<std::pair<HWND__ *,HWND__ *>> *this,
        unsigned __int64 _Count,
        __int64 a3,
        std::_Wrap_alloc<std::allocator<std::pair<HWND__ *,HWND__ *> > > *a4)
{
  std::pair<HWND__ *,HWND__ *> *v6; // rdi
  signed __int64 v7; // rsi
  std::pair<HWND__ *,HWND__ *> *v8; // [rsp+20h] [rbp-28h]
  std::_Nonscalar_ptr_iterator_tag v9; // [rsp+28h] [rbp-20h]
  std::pair<HWND__ *,HWND__ *> *v10; // [rsp+58h] [rbp+10h]

  v6 = 0LL;
  v10 = 0LL;
  if ( _Count )
  {
    if ( _Count > 0xFFFFFFFFFFFFFFFLL
      || (v6 = (std::pair<HWND__ *,HWND__ *> *)operator new(16 * _Count), (v10 = v6) == 0LL) )
    {
      std::_Xbad_alloc();
    }
  }
  try
  {
    std::_Uninit_move<std::pair<HWND__ *,HWND__ *> *,std::pair<HWND__ *,HWND__ *> *,std::allocator<std::pair<HWND__ *,HWND__ *>>,std::pair<HWND__ *,HWND__ *>>(
      this->_Myfirst,
      this->_Mylast,
      v6,
      a4,
      v8,
      v9);
  }
  catch ( ... )
  {
    operator delete(v10);
    throw;
  }
  v7 = (char *)this->_Mylast - (char *)this->_Myfirst;
  if ( this->_Myfirst )
    operator delete(this->_Myfirst);
  this->_Myend = &v6[_Count];
  this->_Mylast = (std::pair<HWND__ *,HWND__ *> *)((char *)v6 + (v7 & 0xFFFFFFFFFFFFFFF0uLL));
  this->_Myfirst = v6;
}
