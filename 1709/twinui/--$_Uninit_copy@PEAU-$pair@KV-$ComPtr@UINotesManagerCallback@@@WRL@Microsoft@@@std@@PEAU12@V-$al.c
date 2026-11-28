/*
 * XREFs of ??$_Uninit_copy@PEAU?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@PEAU12@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@YAPEAU?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180315BFC
 * Callers:
 *     ??4?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1803174C8 (--4-$vector@U-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V-$allocator@U-$pai.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > *__fastcall std::_Uninit_copy<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>> *,std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>> *,std::allocator<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>>(
        std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > *_First,
        std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > *_Last,
        std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > *_Dest,
        std::_Wrap_alloc<std::allocator<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > > > *a4,
        std::_Nonscalar_ptr_iterator_tag _Last_0)
{
  std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > *v5; // rbx
  std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > *v7; // rdi
  Microsoft::WRL::ComPtr<INotesManagerCallback> *p_second; // rbx
  INotesManagerCallback *ptr; // rcx
  std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > *v11; // [rsp+50h] [rbp+18h]

  v11 = _Dest;
  v5 = _Dest;
  v7 = _First;
  try
  {
    if ( _First != _Last )
    {
      do
      {
        if ( v5 )
        {
          v5->first = v7->first;
          v5->second.ptr_ = v7->second.ptr_;
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v5->second);
        }
        v11 = ++v5;
        ++v7;
      }
      while ( v7 != _Last );
    }
  }
  catch ( ... )
  {
    if ( _Dest != v11 )
    {
      p_second = &_Dest->second;
      do
      {
        ptr = p_second->ptr_;
        if ( p_second->ptr_ )
        {
          p_second->ptr_ = 0LL;
          ptr->Release(ptr);
        }
        p_second += 2;
      }
      while ( &p_second[-1] != (Microsoft::WRL::ComPtr<INotesManagerCallback> *)v11 );
    }
    throw;
  }
  return v5;
}
