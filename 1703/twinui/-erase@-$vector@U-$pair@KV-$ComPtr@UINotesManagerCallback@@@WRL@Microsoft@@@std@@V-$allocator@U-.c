/*
 * XREFs of ?erase@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x18036767C
 * Callers:
 *     ?UnRegisterCallback@NotesManager@@EEAAJK@Z @ 0x18035CB00 (-UnRegisterCallback@NotesManager@@EEAAJK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > > > > *__fastcall std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::erase(
        std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> >> *this,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > > > > *result,
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > > > > _Where)
{
  std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > *Mylast; // r15
  std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > *v4; // rsi
  Microsoft::WRL::ComPtr<INotesManagerCallback> *p_second; // rdi
  INotesManagerCallback *ptr; // rax
  INotesManagerCallback *v10; // rcx
  std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > *v11; // rsi
  std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > *i; // rdi
  INotesManagerCallback *v13; // rcx
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > > > > *v14; // rax
  char v15; // [rsp+40h] [rbp+8h] BYREF

  Mylast = this->_Mylast;
  v4 = _Where._Ptr + 1;
  if ( _Where._Ptr + 1 != Mylast )
  {
    p_second = &_Where._Ptr[1].second;
    do
    {
      LODWORD(p_second[-3].ptr_) = v4->first;
      ptr = 0LL;
      if ( &v15 != (char *)p_second )
      {
        ptr = p_second->ptr_;
        p_second->ptr_ = 0LL;
      }
      v10 = p_second[-2].ptr_;
      p_second[-2].ptr_ = ptr;
      if ( v10 )
        v10->Release(v10);
      ++v4;
      p_second += 2;
    }
    while ( v4 != Mylast );
  }
  v11 = this->_Mylast;
  for ( i = v11 - 1; i != v11; ++i )
  {
    v13 = i->second.ptr_;
    if ( v13 )
    {
      i->second.ptr_ = 0LL;
      v13->Release(v13);
    }
  }
  --this->_Mylast;
  v14 = result;
  result->_Ptr = _Where._Ptr;
  return v14;
}
