/*
 * XREFs of ??$_Uninit_move@PEAV?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@PEAV123@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@V123@@std@@YAPEAV?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@PEAV123@00AEAU?$_Wrap_alloc@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18040FD38
 * Callers:
 *     ?_Reallocate@?$vector@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x180412B3C (-_Reallocate@-$vector@V-$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V.c)
 * Callees:
 *     <none>
 */

Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *__fastcall std::_Uninit_move<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *,Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *,std::allocator<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>,Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>(
        Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *_First,
        Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *_Last,
        Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *_Dest,
        std::_Wrap_alloc<std::allocator<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> > > *a4,
        Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *_Last_0,
        std::_Nonscalar_ptr_iterator_tag _Dest_0)
{
  SttInternal::IInternalMessageReceivedListener *ptr; // rcx
  Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *i; // rbx
  Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *v9; // [rsp+50h] [rbp+18h]
  Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *_Next; // [rsp+58h] [rbp+20h]

  v9 = _Dest;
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
      v9 = ++_Dest;
      ++_First;
    }
  }
  catch ( ... )
  {
    for ( i = _Next; i != v9; ++i )
    {
      ptr = i->ptr_;
      if ( i->ptr_ )
      {
        i->ptr_ = 0LL;
        ptr->Release(ptr);
      }
    }
    throw;
  }
  return _Dest;
}
