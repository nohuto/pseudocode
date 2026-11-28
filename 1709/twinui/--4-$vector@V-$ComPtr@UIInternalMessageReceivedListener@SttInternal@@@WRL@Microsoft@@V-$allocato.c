/*
 * XREFs of ??4?$vector@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180410140
 * Callers:
 *     ?AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows@@@Z @ 0x1804103F0 (-AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$_Uninit_copy@PEAV?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@PEAV123@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@YAPEAV?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@PEAV123@00AEAU?$_Wrap_alloc@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18040FC8C (--$_Uninit_copy@PEAV-$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@PEAV.c)
 *     ?_Buy@?$vector@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@IEAA_N_K@Z @ 0x180412AC4 (-_Buy@-$vector@V-$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V-$alloc.c)
 *     ?clear@?$vector@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@QEAAXXZ @ 0x180412F50 (-clear@-$vector@V-$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V-$allo.c)
 */

std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>> *__fastcall std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>::operator=(
        std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>> *this,
        const std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>> *_Right,
        __int64 a3,
        std::_Wrap_alloc<std::allocator<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> > > *a4)
{
  IAppLayoutItem **Myfirst; // rsi
  Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *Mylast; // r15
  unsigned __int64 v8; // rdx
  Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *v9; // r12
  Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *v10; // rbx
  unsigned __int64 v11; // rcx
  IAppLayoutItem *v12; // r12
  SttInternal::IInternalMessageReceivedListener *v13; // rcx
  Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *v14; // rsi
  SttInternal::IInternalMessageReceivedListener *v15; // rcx
  Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *v16; // r15
  IAppLayoutItem *v17; // r12
  SttInternal::IInternalMessageReceivedListener *v18; // rcx
  SttInternal::IInternalMessageReceivedListener *ptr; // rcx
  std::_Wrap_alloc<std::allocator<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> > > *v20; // r9
  std::_Nonscalar_ptr_iterator_tag v22; // [rsp+20h] [rbp-38h]
  Microsoft::WRL::ComPtr<IAppLayoutItem> v23; // [rsp+60h] [rbp+8h] BYREF

  v23.ptr_ = (IAppLayoutItem *)this;
  if ( this != _Right )
  {
    Myfirst = (IAppLayoutItem **)_Right->_Myfirst;
    Mylast = _Right->_Mylast;
    if ( _Right->_Myfirst == Mylast )
    {
      std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>::clear(this);
    }
    else
    {
      v8 = ((char *)Mylast - (char *)Myfirst) >> 3;
      v9 = this->_Mylast;
      v10 = this->_Myfirst;
      v11 = v9 - this->_Myfirst;
      if ( v8 > v11 )
      {
        if ( v8 > this->_Myend - v10 )
        {
          if ( v10 )
          {
            while ( v10 != v9 )
            {
              ptr = v10->ptr_;
              if ( v10->ptr_ )
              {
                v10->ptr_ = 0LL;
                ptr->Release(ptr);
              }
              ++v10;
            }
            operator delete(this->_Myfirst);
          }
          if ( std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>::_Buy(
                 this,
                 _Right->_Mylast - _Right->_Myfirst) )
          {
            try
            {
              this->_Mylast = (Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *)std::_Uninit_copy<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *,Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *,std::allocator<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>>(_Right->_Myfirst, _Right->_Mylast, this->_Myfirst, v20, v22);
            }
            catch ( ... )
            {
              std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>::_Tidy((std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>> *)v23.ptr_);
              throw;
            }
          }
        }
        else
        {
          v16 = (Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *)&Myfirst[v11];
          while ( Myfirst != (IAppLayoutItem **)v16 )
          {
            v17 = *Myfirst;
            if ( (IAppLayoutItem *)v10->ptr_ != *Myfirst )
            {
              v23.ptr_ = *Myfirst;
              Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v23);
              v18 = v10->ptr_;
              v10->ptr_ = (SttInternal::IInternalMessageReceivedListener *)v17;
              if ( v18 )
                v18->Release(v18);
            }
            ++v10;
            ++Myfirst;
          }
          this->_Mylast = (Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *)std::_Uninit_copy<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *,Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *,std::allocator<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>>(
                                                                                                     v16,
                                                                                                     _Right->_Mylast,
                                                                                                     this->_Mylast,
                                                                                                     a4,
                                                                                                     v22);
        }
      }
      else
      {
        while ( Myfirst != (IAppLayoutItem **)Mylast )
        {
          v12 = *Myfirst;
          if ( (IAppLayoutItem *)v10->ptr_ != *Myfirst )
          {
            v23.ptr_ = *Myfirst;
            Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v23);
            v13 = v10->ptr_;
            v10->ptr_ = (SttInternal::IInternalMessageReceivedListener *)v12;
            if ( v13 )
              v13->Release(v13);
          }
          ++v10;
          ++Myfirst;
        }
        v14 = this->_Mylast;
        while ( v10 != v14 )
        {
          v15 = v10->ptr_;
          if ( v10->ptr_ )
          {
            v10->ptr_ = 0LL;
            v15->Release(v15);
          }
          ++v10;
        }
        this->_Mylast = &this->_Myfirst[_Right->_Mylast - _Right->_Myfirst];
      }
    }
  }
  return this;
}
