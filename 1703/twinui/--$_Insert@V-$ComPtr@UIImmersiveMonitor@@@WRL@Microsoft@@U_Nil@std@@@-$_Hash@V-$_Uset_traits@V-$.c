/*
 * XREFs of ??$_Insert@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U_Nil@std@@@?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@@std@@_N@1@$$QEAV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U_Nil@1@@Z @ 0x1800F48B0
 * Callers:
 *     ?UpdateFullscreenStatus@FullscreenEventListener@@AEAAJXZ @ 0x1800D1A84 (-UpdateFullscreenStatus@FullscreenEventListener@@AEAAJXZ.c)
 * Callees:
 *     SHIsSameObject @ 0x18000AE84 (SHIsSameObject.c)
 *     ??$_Buynode@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@?$_List_buy@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@QEAAPEAU?$_List_node@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@PEAX@1@PEAU21@0$$QEAV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Z @ 0x1800F47A4 (--$_Buynode@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@-$_List_buy@V-$ComPtr@UIImmersiveMoni.c)
 *     ?_End@?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@IEAA?AV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@U_Iterator_base0@2@@2@_K@Z @ 0x1800F483C (-_End@-$_Hash@V-$_Uset_traits@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V-$_Uhash_compare@V-.c)
 *     ?_Check_size@?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@IEAAXXZ @ 0x1800F4860 (-_Check_size@-$_Hash@V-$_Uset_traits@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V-$_Uhash_com.c)
 *     ?_Hashval@?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@IEBA_KAEBV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Z @ 0x1800F49C8 (-_Hashval@-$_Hash@V-$_Uset_traits@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V-$_Uhash_compar.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800FF424 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

// Hidden C++ exception states: #try_helpers=1
std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::WRL::ComPtr<IImmersiveMonitor> > > >,bool> *__fastcall std::_Hash<std::_Uset_traits<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,0>>::_Insert<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Nil>(
        std::_Hash<std::_Uset_traits<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor> >,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor> > >,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor> >,0> > *this,
        std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::WRL::ComPtr<IImmersiveMonitor> > > >,bool> *result,
        Microsoft::WRL::ComPtr<IImmersiveMonitor> *_Val,
        std::_Nil a4)
{
  unsigned __int64 v7; // rsi
  std::_List_node<Microsoft::WRL::ComPtr<IImmersiveMonitor>,void *> *Ptr; // rbx
  std::_List_buy<Microsoft::WRL::ComPtr<IImmersiveMonitor>> *Myfirst; // rcx
  std::_List_node<Microsoft::WRL::ComPtr<FullscreenEventListener>,void *> *Next; // r13
  std::_List_node<Microsoft::WRL::ComPtr<IImmersiveMonitor>,void *> *v11; // rdx
  __int64 v12; // r8
  std::_Wrap_alloc<std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IWICBitmap> > > > > > > > *v13; // r9
  unsigned __int64 Mysize; // rax
  std::_List_node<Microsoft::WRL::ComPtr<IImmersiveMonitor>,void *> *v15; // rdi
  std::_List_node<Microsoft::WRL::ComPtr<IImmersiveMonitor>,void *> *v16; // rax
  __int64 v17; // rsi
  std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::WRL::ComPtr<IImmersiveMonitor> > >,std::_Iterator_base0> *v18; // rdx
  std::_List_node<Microsoft::WRL::ComPtr<IImmersiveMonitor>,void *> *v19; // rax
  IUnknown *v21; // rcx
  std::_List_node<Microsoft::WRL::ComPtr<IImmersiveMonitor>,void *> *Prev; // rdx
  std::_List_node<Microsoft::WRL::ComPtr<IImmersiveMonitor>,void *> *v23; // rax
  std::_List_node<Microsoft::WRL::ComPtr<IImmersiveMonitor>,void *> *v24; // rcx
  std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::WRL::ComPtr<IImmersiveMonitor> > >,std::_Iterator_base0> _Plist; // [rsp+28h] [rbp-30h] BYREF
  __int64 v26; // [rsp+30h] [rbp-28h]
  unsigned __int64 _Bucket; // [rsp+38h] [rbp-20h]

  v26 = -2LL;
  v7 = std::_Hash<std::_Uset_traits<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,0>>::_Hashval(
         this,
         _Val);
  _Bucket = v7;
  Ptr = std::_Hash<std::_Uset_traits<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,0>>::_End(
          this,
          &_Plist,
          v7)->_Ptr;
  while ( 1 )
  {
    Myfirst = (std::_List_buy<Microsoft::WRL::ComPtr<IImmersiveMonitor>> *)this->_Vec._Myfirst;
    if ( Ptr == Myfirst[v7]._Myhead )
      break;
    Ptr = Ptr->_Prev;
    if ( !_Val->ptr_ && !Ptr->_Myval.ptr_ || (unsigned int)SHIsSameObject(_Val->ptr_, Ptr->_Myval.ptr_) )
    {
      v21 = Ptr->_Myval.ptr_;
      if ( !v21 && !_Val->ptr_ || (unsigned int)SHIsSameObject(v21, _Val->ptr_) )
      {
        result->first._Ptr = Ptr;
        result->second = 0;
        return result;
      }
      Ptr = Ptr->_Next;
      break;
    }
  }
  Next = (std::_List_node<Microsoft::WRL::ComPtr<FullscreenEventListener>,void *> *)this->_List._Myhead->_Next;
  v11 = std::_List_buy<Microsoft::WRL::ComPtr<IImmersiveMonitor>>::_Buynode<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(
          Myfirst,
          Next,
          Next->_Prev,
          _Val);
  Mysize = this->_List._Mysize;
  if ( Mysize == 0xAAAAAAAAAAAAAA9LL )
    std::_Xlength_error("list<T> too long");
  this->_List._Mysize = Mysize + 1;
  Next->_Prev = (std::_List_node<Microsoft::WRL::ComPtr<FullscreenEventListener>,void *> *)v11;
  v11->_Prev->_Next = v11;
  v15 = this->_List._Myhead->_Next;
  _Plist._Ptr = v15;
  v16 = v15->_Next;
  if ( Ptr != v15->_Next )
  {
    v15->_Prev->_Next = v16;
    v16->_Prev->_Next = Ptr;
    Ptr->_Prev->_Next = v15;
    Prev = Ptr->_Prev;
    Ptr->_Prev = v16->_Prev;
    v16->_Prev = v15->_Prev;
    v15->_Prev = Prev;
  }
  v17 = 2 * v7;
  v18 = this->_Vec._Myfirst;
  v19 = v18[v17]._Ptr;
  if ( v19 == this->_List._Myhead )
  {
    v18[v17]._Ptr = v15;
    this->_Vec._Myfirst[v17 + 1]._Ptr = v15;
  }
  else if ( v19 == Ptr )
  {
    v18[v17]._Ptr = v15;
  }
  else
  {
    v23 = v18[v17 + 1]._Ptr;
    v24 = v23->_Next;
    v18[v17 + 1] = (std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::WRL::ComPtr<IImmersiveMonitor> > >,std::_Iterator_base0>)v23->_Next;
    if ( v24 != v15 )
    {
      v18 = this->_Vec._Myfirst;
      v18[v17 + 1] = (std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::WRL::ComPtr<IImmersiveMonitor> > >,std::_Iterator_base0>)v18[v17 + 1]._Ptr->_Prev;
    }
  }
  try
  {
    std::_Hash<std::_Uset_traits<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,0>>::_Check_size(
      this,
      (__int64)v18,
      v12,
      v13);
  }
  catch ( ... )
  {
    std::_Hash<std::_Uset_traits<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,0>>::erase(
      this,
      (std::_List_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::WRL::ComPtr<IImmersiveMonitor> > > > *)&_Plist,
      (std::_List_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::WRL::ComPtr<IImmersiveMonitor> > > >)_Plist._Ptr);
    throw;
  }
  result->first._Ptr = v15;
  result->second = 1;
  return result;
}
