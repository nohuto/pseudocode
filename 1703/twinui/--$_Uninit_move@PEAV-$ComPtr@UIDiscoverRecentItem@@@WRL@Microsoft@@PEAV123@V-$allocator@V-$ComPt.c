/*
 * XREFs of ??$_Uninit_move@PEAV?$ComPtr@UIDiscoverRecentItem@@@WRL@Microsoft@@PEAV123@V?$allocator@V?$ComPtr@UIDiscoverRecentItem@@@WRL@Microsoft@@@std@@V123@@std@@YAPEAV?$ComPtr@UIDiscoverRecentItem@@@WRL@Microsoft@@PEAV123@00AEAU?$_Wrap_alloc@V?$allocator@V?$ComPtr@UIDiscoverRecentItem@@@WRL@Microsoft@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18036F180
 * Callers:
 *     ?_Reallocate@?$vector@V?$ComPtr@UIDiscoverRecentItem@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIDiscoverRecentItem@@@WRL@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x1803715EC (-_Reallocate@-$vector@V-$ComPtr@UIDiscoverRecentItem@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@UID.c)
 * Callees:
 *     <none>
 */

Microsoft::WRL::ComPtr<IDiscoverRecentItem> *__fastcall std::_Uninit_move<Microsoft::WRL::ComPtr<IDiscoverRecentItem> *,Microsoft::WRL::ComPtr<IDiscoverRecentItem> *,std::allocator<Microsoft::WRL::ComPtr<IDiscoverRecentItem>>,Microsoft::WRL::ComPtr<IDiscoverRecentItem>>(
        Microsoft::WRL::ComPtr<IDiscoverRecentItem> *_First,
        Microsoft::WRL::ComPtr<IDiscoverRecentItem> *_Last,
        Microsoft::WRL::ComPtr<IDiscoverRecentItem> *_Dest,
        std::_Wrap_alloc<std::allocator<Microsoft::WRL::ComPtr<IDiscoverRecentItem> > > *a4,
        Microsoft::WRL::ComPtr<IDiscoverRecentItem> *_Last_0,
        std::_Nonscalar_ptr_iterator_tag _Dest_0)
{
  Microsoft::WRL::ComPtr<ITaskService> *i; // rbx
  Microsoft::WRL::ComPtr<IDiscoverRecentItem> *v8; // [rsp+50h] [rbp+18h]
  Microsoft::WRL::ComPtr<IDiscoverRecentItem> *_Next; // [rsp+58h] [rbp+20h]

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
    for ( i = (Microsoft::WRL::ComPtr<ITaskService> *)_Next; i != (Microsoft::WRL::ComPtr<ITaskService> *)v8; ++i )
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(i);
    throw;
  }
  return _Dest;
}
