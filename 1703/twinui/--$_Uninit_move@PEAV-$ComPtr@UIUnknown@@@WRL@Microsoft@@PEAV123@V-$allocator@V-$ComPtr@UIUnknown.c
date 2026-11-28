/*
 * XREFs of ??$_Uninit_move@PEAV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV123@V?$allocator@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@std@@V123@@std@@YAPEAV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV123@00AEAU?$_Wrap_alloc@V?$allocator@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18036C58C
 * Callers:
 *     ?_Reallocate@?$vector@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x18036D9E8 (-_Reallocate@-$vector@V-$ComPtr@UIUnknown@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@UIUnknown@@@WR.c)
 * Callees:
 *     <none>
 */

Microsoft::WRL::ComPtr<IUnknown> *__fastcall std::_Uninit_move<Microsoft::WRL::ComPtr<IUnknown> *,Microsoft::WRL::ComPtr<IUnknown> *,std::allocator<Microsoft::WRL::ComPtr<IUnknown>>,Microsoft::WRL::ComPtr<IUnknown>>(
        Microsoft::WRL::ComPtr<IUnknown> *_First,
        Microsoft::WRL::ComPtr<IUnknown> *_Last,
        Microsoft::WRL::ComPtr<IUnknown> *_Dest,
        std::_Wrap_alloc<std::allocator<Microsoft::WRL::ComPtr<IUnknown> > > *a4,
        Microsoft::WRL::ComPtr<IUnknown> *_Last_0,
        std::_Nonscalar_ptr_iterator_tag _Dest_0)
{
  Microsoft::WRL::ComPtr<IUnknown> *i; // rbx
  Microsoft::WRL::ComPtr<IUnknown> *v8; // [rsp+50h] [rbp+18h]
  Microsoft::WRL::ComPtr<IUnknown> *_Next; // [rsp+58h] [rbp+20h]

  v8 = _Dest;
  _Next = _Dest;
  try
  {
    while ( _First != _Last )
    {
      if ( _Dest )
      {
        _Dest->ptr_ = 0LL;
        if ( _Dest != _First )
        {
          _Dest->ptr_ = _First->ptr_;
          _First->ptr_ = 0LL;
        }
      }
      v8 = ++_Dest;
      ++_First;
    }
  }
  catch ( ... )
  {
    for ( i = _Next; i != v8; ++i )
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(i);
    throw;
  }
  return _Dest;
}
