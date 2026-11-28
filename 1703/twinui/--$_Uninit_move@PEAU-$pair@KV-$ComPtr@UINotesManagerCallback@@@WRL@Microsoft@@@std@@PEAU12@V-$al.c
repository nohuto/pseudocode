/*
 * XREFs of ??$_Uninit_move@PEAU?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@PEAU12@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@U12@@std@@YAPEAU?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180343588
 * Callers:
 *     ?_Reallocate@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x180363248 (-_Reallocate@-$vector@U-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V-$alloca.c)
 * Callees:
 *     <none>
 */

std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > *__fastcall std::_Uninit_move<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>> *,std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>> *,std::allocator<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>,std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>(
        Microsoft::WRL::ComPtr<INotesManagerCallback> *_First,
        Microsoft::WRL::ComPtr<INotesManagerCallback> *_Last,
        std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > *_Dest,
        std::_Wrap_alloc<std::allocator<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > > > *a4,
        std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > *_Last_0,
        std::_Nonscalar_ptr_iterator_tag _Dest_0)
{
  Microsoft::WRL::ComPtr<INotesManagerCallback> *p_second; // r9
  Microsoft::WRL::ComPtr<INotesManagerCallback> *v7; // rcx
  Microsoft::WRL::ComPtr<INotesManagerCallback> *v9; // rbx
  INotesManagerCallback *ptr; // rcx
  std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > *v11; // [rsp+50h] [rbp+18h]
  std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > *_Next; // [rsp+58h] [rbp+20h]

  v11 = _Dest;
  _Next = _Dest;
  try
  {
    if ( _First != _Last )
    {
      p_second = &_Dest->second;
      v7 = _First + 1;
      do
      {
        if ( _Dest )
        {
          _Dest->first = (unsigned int)v7[-1].ptr_;
          p_second->ptr_ = 0LL;
          if ( p_second != v7 )
          {
            p_second->ptr_ = v7->ptr_;
            v7->ptr_ = 0LL;
          }
        }
        v11 = ++_Dest;
        p_second += 2;
        v7 += 2;
      }
      while ( &v7[-1] != _Last );
    }
  }
  catch ( ... )
  {
    if ( _Next != v11 )
    {
      v9 = &_Next->second;
      do
      {
        ptr = v9->ptr_;
        if ( v9->ptr_ )
        {
          v9->ptr_ = 0LL;
          ptr->Release(ptr);
        }
        v9 += 2;
      }
      while ( &v9[-1] != (Microsoft::WRL::ComPtr<INotesManagerCallback> *)v11 );
    }
    throw;
  }
  return _Dest;
}
