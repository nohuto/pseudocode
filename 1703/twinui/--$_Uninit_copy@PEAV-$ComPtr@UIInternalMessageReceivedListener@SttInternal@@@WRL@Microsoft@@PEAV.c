/*
 * XREFs of ??$_Uninit_copy@PEAV?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@PEAV123@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@YAPEAV?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@PEAV123@00AEAU?$_Wrap_alloc@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18044BF10
 * Callers:
 *     ??4?$vector@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18044C36C (--4-$vector@V-$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V-$allocato.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

Microsoft::WRL::ComPtr<IAppLayoutItem> *__fastcall std::_Uninit_copy<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *,Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *,std::allocator<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>>(
        Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *_First,
        Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *_Last,
        Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *_Dest,
        std::_Wrap_alloc<std::allocator<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> > > *a4,
        std::_Nonscalar_ptr_iterator_tag _Last_0)
{
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v5; // rbx
  Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *v7; // rdi
  SttInternal::IInternalMessageReceivedListener *ptr; // rcx
  Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *i; // rbx
  Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *v11; // [rsp+50h] [rbp+18h]

  v11 = _Dest;
  v5 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)_Dest;
  v7 = _First;
  try
  {
    if ( _First != _Last )
    {
      do
      {
        if ( v5 )
        {
          v5->ptr_ = (IAppLayoutItem *)v7->ptr_;
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v5);
        }
        v11 = (Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *)++v5;
        ++v7;
      }
      while ( v7 != _Last );
    }
  }
  catch ( ... )
  {
    for ( i = _Dest; i != v11; ++i )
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
  return v5;
}
