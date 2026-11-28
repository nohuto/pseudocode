/*
 * XREFs of ??4?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1803174C8
 * Callers:
 *     wil::ResultFromException__lambda_c23782c02d55fc153fabd7eee341a2cc___ @ 0x1803154DC (wil--ResultFromException__lambda_c23782c02d55fc153fabd7eee341a2cc___.c)
 *     wil::details::functor_wrapper_void__lambda_c23782c02d55fc153fabd7eee341a2cc___::Run @ 0x18031C290 (wil--details--functor_wrapper_void__lambda_c23782c02d55fc153fabd7eee341a2cc___--Run.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$_Uninit_copy@PEAU?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@PEAU12@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@YAPEAU?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180315BFC (--$_Uninit_copy@PEAU-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@PEAU12@V-$al.c)
 *     ?_Buy@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@IEAA_N_K@Z @ 0x18032F454 (-_Buy@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@.c)
 *     ?clear@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x180339744 (-clear@-$vector@U-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V-$allocator@U-.c)
 */

std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> >> *__fastcall std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::operator=(
        std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> >> *this,
        const std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> >> *_Right,
        __int64 a3,
        std::_Wrap_alloc<std::allocator<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > > > *a4)
{
  std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > *Myfirst; // rsi
  std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > *Mylast; // r12
  unsigned __int64 v8; // rcx
  std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > *v9; // r13
  std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > *v10; // rbx
  unsigned __int64 v11; // r14
  INotesManagerCallback *ptr; // r14
  INotesManagerCallback *v13; // rcx
  std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > *v14; // rsi
  Microsoft::WRL::ComPtr<INotesManagerCallback> *p_second; // rbx
  INotesManagerCallback *v16; // rcx
  std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > *v17; // rax
  std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > *v18; // r14
  INotesManagerCallback *v19; // r12
  INotesManagerCallback *v20; // rcx
  INotesManagerCallback *v21; // rcx
  std::_Wrap_alloc<std::allocator<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > > > *v22; // r9
  std::_Nonscalar_ptr_iterator_tag v24; // [rsp+20h] [rbp-48h]
  Microsoft::WRL::ComPtr<IAppLayoutItem> v25; // [rsp+70h] [rbp+8h] BYREF

  v25.ptr_ = (IAppLayoutItem *)this;
  if ( this != _Right )
  {
    Myfirst = _Right->_Myfirst;
    Mylast = _Right->_Mylast;
    if ( _Right->_Myfirst == Mylast )
    {
      std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::clear(this);
      return this;
    }
    v8 = Mylast - Myfirst;
    v9 = this->_Mylast;
    v10 = this->_Myfirst;
    v11 = v9 - this->_Myfirst;
    if ( v8 <= v11 )
    {
      while ( Myfirst != Mylast )
      {
        v10->first = Myfirst->first;
        ptr = Myfirst->second.ptr_;
        if ( v10->second.ptr_ != ptr )
        {
          v25.ptr_ = (IAppLayoutItem *)Myfirst->second.ptr_;
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v25);
          v13 = v10->second.ptr_;
          v10->second.ptr_ = ptr;
          if ( v13 )
            v13->Release(v13);
        }
        ++v10;
        ++Myfirst;
      }
      v14 = this->_Mylast;
      if ( v10 != v14 )
      {
        p_second = &v10->second;
        do
        {
          v16 = p_second->ptr_;
          if ( p_second->ptr_ )
          {
            p_second->ptr_ = 0LL;
            v16->Release(v16);
          }
          p_second += 2;
        }
        while ( &p_second[-1] != (Microsoft::WRL::ComPtr<INotesManagerCallback> *)v14 );
      }
      v17 = (std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > *)((char *)this->_Myfirst
                                                                                      + (((char *)_Right->_Mylast
                                                                                        - (char *)_Right->_Myfirst) & 0xFFFFFFFFFFFFFFF0uLL));
LABEL_25:
      this->_Mylast = v17;
      return this;
    }
    if ( v8 <= this->_Myend - v10 )
    {
      v18 = &Myfirst[v11];
      while ( Myfirst != v18 )
      {
        v10->first = Myfirst->first;
        v19 = Myfirst->second.ptr_;
        if ( v10->second.ptr_ != v19 )
        {
          v25.ptr_ = (IAppLayoutItem *)Myfirst->second.ptr_;
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v25);
          v20 = v10->second.ptr_;
          v10->second.ptr_ = v19;
          if ( v20 )
            v20->Release(v20);
        }
        ++v10;
        ++Myfirst;
      }
      v17 = std::_Uninit_copy<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>> *,std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>> *,std::allocator<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>>(
              v18,
              _Right->_Mylast,
              this->_Mylast,
              a4,
              v24);
      goto LABEL_25;
    }
    if ( v10 )
    {
      while ( v10 != v9 )
      {
        v21 = v10->second.ptr_;
        if ( v21 )
        {
          v10->second.ptr_ = 0LL;
          v21->Release(v21);
        }
        ++v10;
      }
      operator delete(this->_Myfirst);
    }
    if ( std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Buy(
           (std::vector<std::shared_ptr<NotesManager::ViewInfo>> *)this,
           _Right->_Mylast - _Right->_Myfirst) )
    {
      try
      {
        this->_Mylast = std::_Uninit_copy<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>> *,std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>> *,std::allocator<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>>(
                          _Right->_Myfirst,
                          _Right->_Mylast,
                          this->_Myfirst,
                          v22,
                          v24);
      }
      catch ( ... )
      {
        std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::_Tidy((std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> >> *)v25.ptr_);
        throw;
      }
    }
  }
  return this;
}
