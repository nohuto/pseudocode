/*
 * XREFs of ??$_Uninit_move@PEAUViewSizePair@@PEAU1@V?$allocator@UViewSizePair@@@std@@U1@@std@@YAPEAUViewSizePair@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UViewSizePair@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180202690
 * Callers:
 *     ?_Reallocate@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@IEAAX_K@Z @ 0x180205B20 (-_Reallocate@-$vector@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     <none>
 */

ViewSizePair *__fastcall std::_Uninit_move<ViewSizePair *,ViewSizePair *,std::allocator<ViewSizePair>,ViewSizePair>(
        ViewSizePair *_First,
        ViewSizePair *_Last,
        ViewSizePair *_Dest,
        std::_Wrap_alloc<std::allocator<ViewSizePair> > *a4,
        ViewSizePair *_Last_0,
        std::_Nonscalar_ptr_iterator_tag _Dest_0)
{
  Microsoft::WRL::ComPtr<ICallingProcessInfo> *i; // rbx
  ViewSizePair *v8; // [rsp+50h] [rbp+18h]
  ViewSizePair *_Next; // [rsp+58h] [rbp+20h]

  v8 = _Dest;
  _Next = _Dest;
  try
  {
    while ( _First != _Last )
    {
      if ( _Dest )
      {
        _Dest->view.ptr_ = 0LL;
        if ( _Dest != _First )
        {
          _Dest->view.ptr_ = _First->view.ptr_;
          _First->view.ptr_ = 0LL;
        }
        _Dest->size = _First->size;
      }
      v8 = ++_Dest;
      ++_First;
    }
  }
  catch ( ... )
  {
    for ( i = (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)_Next;
          i != (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)v8;
          i += 2 )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(i);
    }
    throw;
  }
  return _Dest;
}
