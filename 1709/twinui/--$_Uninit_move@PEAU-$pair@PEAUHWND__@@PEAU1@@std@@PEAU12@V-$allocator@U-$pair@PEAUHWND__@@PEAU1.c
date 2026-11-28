/*
 * XREFs of ??$_Uninit_move@PEAU?$pair@PEAUHWND__@@PEAU1@@std@@PEAU12@V?$allocator@U?$pair@PEAUHWND__@@PEAU1@@std@@@2@U12@@std@@YAPEAU?$pair@PEAUHWND__@@PEAU1@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@PEAUHWND__@@PEAU1@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180315E68
 * Callers:
 *     ?_Reallocate@?$vector@U?$pair@PEAUHWND__@@PEAU1@@std@@V?$allocator@U?$pair@PEAUHWND__@@PEAU1@@std@@@2@@std@@IEAAX_K@Z @ 0x1803358CC (-_Reallocate@-$vector@U-$pair@PEAUHWND__@@PEAU1@@std@@V-$allocator@U-$pair@PEAUHWND__@@PEAU1@@st.c)
 * Callees:
 *     <none>
 */

std::pair<HWND__ *,HWND__ *> *__fastcall std::_Uninit_move<std::pair<HWND__ *,HWND__ *> *,std::pair<HWND__ *,HWND__ *> *,std::allocator<std::pair<HWND__ *,HWND__ *>>,std::pair<HWND__ *,HWND__ *>>(
        std::pair<HWND__ *,HWND__ *> *_First,
        std::pair<HWND__ *,HWND__ *> *_Last,
        std::pair<HWND__ *,HWND__ *> *_Dest,
        std::_Wrap_alloc<std::allocator<std::pair<HWND__ *,HWND__ *> > > *a4,
        Geometry::CRect *_Last_0,
        std::_Nonscalar_ptr_iterator_tag _Dest_0)
{
  try
  {
    while ( _First != _Last )
    {
      if ( _Dest )
        *_Dest = *_First;
      ++_Dest;
      ++_First;
    }
  }
  catch ( ... )
  {
    throw;
  }
  return _Dest;
}
