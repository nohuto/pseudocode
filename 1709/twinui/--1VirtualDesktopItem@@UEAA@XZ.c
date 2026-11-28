/*
 * XREFs of ??1VirtualDesktopItem@@UEAA@XZ @ 0x1800BD660
 * Callers:
 *     ??_GVirtualDesktopItem@@UEAAPEAXI@Z @ 0x1800BD630 (--_GVirtualDesktopItem@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180021198 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@IEAAKXZ @ 0x180071DEC (-InternalRelease@-$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIObservablePropertyCallback@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D95D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIObservablePrope.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall VirtualDesktopItem::~VirtualDesktopItem(VirtualDesktopItem *this)
{
  unsigned __int64 i; // rdi
  Microsoft::WRL::ComPtr<IObservablePropertyCallback> *parray; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IObservablePropertyCallback> *ptr; // rcx
  void (*Release)(void); // rax
  unsigned __int64 j; // rdi
  Microsoft::WRL::ComPtr<IObservablePropertyCallback> *v7; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IObservablePropertyCallback> *v8; // rcx
  void (*v9)(void); // rax
  unsigned __int64 k; // rdi
  Microsoft::WRL::ComPtr<IObservablePropertyCallback> *v11; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IObservablePropertyCallback> *v12; // rcx
  void (*v13)(void); // rax

  if ( this->_propIsActive._rgCallbacks._parray )
  {
    for ( i = 0LL; i < this->_propIsActive._rgCallbacks._celem; ++i )
    {
      parray = this->_propIsActive._rgCallbacks._parray;
      ptr = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IObservablePropertyCallback> *)parray[i].ptr_;
      if ( ptr )
      {
        parray[i].ptr_ = 0LL;
        Release = (void (*)(void))ptr->Release;
        if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IObservablePropertyCallback>::Release )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IObservablePropertyCallback>::Release(ptr);
        else
          Release();
      }
    }
    CoTaskMemFree(this->_propIsActive._rgCallbacks._parray);
    this->_propIsActive._rgCallbacks._parray = 0LL;
  }
  this->_propIsActive._rgCallbacks._celem = 0LL;
  this->_propIsActive._rgCallbacks._celemCapacity = 0LL;
  if ( this->_propIndex._rgCallbacks._parray )
  {
    for ( j = 0LL; j < this->_propIndex._rgCallbacks._celem; ++j )
    {
      v7 = this->_propIndex._rgCallbacks._parray;
      v8 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IObservablePropertyCallback> *)v7[j].ptr_;
      if ( v8 )
      {
        v7[j].ptr_ = 0LL;
        v9 = (void (*)(void))v8->Release;
        if ( (char *)v9 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IObservablePropertyCallback>::Release )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IObservablePropertyCallback>::Release(v8);
        else
          v9();
      }
    }
    CoTaskMemFree(this->_propIndex._rgCallbacks._parray);
    this->_propIndex._rgCallbacks._parray = 0LL;
  }
  this->_propIndex._rgCallbacks._celem = 0LL;
  this->_propIndex._rgCallbacks._celemCapacity = 0LL;
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&this->_spVirtualDesktop);
  Microsoft::WRL::ComPtr<IVirtualDesktopManagerInternal>::InternalRelease(&this->_spVirtualDesktopManager);
  this->refcount_ = -1073741823;
  if ( this->_propTitle._rgCallbacks._parray )
  {
    for ( k = 0LL; k < this->_propTitle._rgCallbacks._celem; ++k )
    {
      v11 = this->_propTitle._rgCallbacks._parray;
      v12 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IObservablePropertyCallback> *)v11[k].ptr_;
      if ( v12 )
      {
        v11[k].ptr_ = 0LL;
        v13 = (void (*)(void))v12->Release;
        if ( (char *)v13 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IObservablePropertyCallback>::Release )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IObservablePropertyCallback>::Release(v12);
        else
          v13();
      }
    }
    CoTaskMemFree(this->_propTitle._rgCallbacks._parray);
    this->_propTitle._rgCallbacks._parray = 0LL;
  }
  this->_propTitle._rgCallbacks._celem = 0LL;
  this->_propTitle._rgCallbacks._celemCapacity = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_propTitle._pProp);
}
