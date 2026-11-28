/*
 * XREFs of ??_ESwitchItem@@UEAAPEAXI@Z @ 0x1800CFA40
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VObservableItem@@UISwitchItem@@UISwitchItemInternal@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800CF8E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VObs_ea_1800CF8E0.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIObservablePropertyCallback@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D95D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIObservablePrope.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

SwitchItem *__fastcall SwitchItem::`vector deleting destructor'(SwitchItem *this, char a2)
{
  unsigned __int64 i; // rdi
  Microsoft::WRL::ComPtr<IObservablePropertyCallback> *parray; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IObservablePropertyCallback> *ptr; // rcx
  void (*Release)(void); // rax
  unsigned __int64 j; // rdi
  Microsoft::WRL::ComPtr<IObservablePropertyCallback> *v9; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IObservablePropertyCallback> *v10; // rcx
  void (*v11)(void); // rax
  IWICBitmap *v12; // rcx
  IApplicationView *v13; // rcx
  unsigned __int64 k; // rdi
  Microsoft::WRL::ComPtr<IObservablePropertyCallback> *v15; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IObservablePropertyCallback> *v16; // rcx
  void (*v17)(void); // rax
  wchar_t *pszStringData; // rcx

  if ( this->_propWindow._rgCallbacks._parray )
  {
    for ( i = 0LL; i < this->_propWindow._rgCallbacks._celem; ++i )
    {
      parray = this->_propWindow._rgCallbacks._parray;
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
    CoTaskMemFree(this->_propWindow._rgCallbacks._parray);
    this->_propWindow._rgCallbacks._parray = 0LL;
  }
  this->_propWindow._rgCallbacks._celem = 0LL;
  this->_propWindow._rgCallbacks._celemCapacity = 0LL;
  if ( this->_propIcon._rgCallbacks._parray )
  {
    for ( j = 0LL; j < this->_propIcon._rgCallbacks._celem; ++j )
    {
      v9 = this->_propIcon._rgCallbacks._parray;
      v10 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IObservablePropertyCallback> *)v9[j].ptr_;
      if ( v10 )
      {
        v9[j].ptr_ = 0LL;
        v11 = (void (*)(void))v10->Release;
        if ( (char *)v11 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IObservablePropertyCallback>::Release )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IObservablePropertyCallback>::Release(v10);
        else
          v11();
      }
    }
    CoTaskMemFree(this->_propIcon._rgCallbacks._parray);
    this->_propIcon._rgCallbacks._parray = 0LL;
  }
  this->_propIcon._rgCallbacks._celem = 0LL;
  this->_propIcon._rgCallbacks._celemCapacity = 0LL;
  v12 = this->_propIcon._pProp.ptr_;
  if ( v12 )
  {
    this->_propIcon._pProp.ptr_ = 0LL;
    v12->Release(v12);
  }
  v13 = this->_spView.ptr_;
  if ( v13 )
  {
    this->_spView.ptr_ = 0LL;
    v13->Release(v13);
  }
  this->refcount_ = -1073741823;
  if ( this->_propTitle._rgCallbacks._parray )
  {
    for ( k = 0LL; k < this->_propTitle._rgCallbacks._celem; ++k )
    {
      v15 = this->_propTitle._rgCallbacks._parray;
      v16 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IObservablePropertyCallback> *)v15[k].ptr_;
      if ( v16 )
      {
        v15[k].ptr_ = 0LL;
        v17 = (void (*)(void))v16->Release;
        if ( (char *)v17 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IObservablePropertyCallback>::Release )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IObservablePropertyCallback>::Release(v16);
        else
          v17();
      }
    }
    CoTaskMemFree(this->_propTitle._rgCallbacks._parray);
    this->_propTitle._rgCallbacks._parray = 0LL;
  }
  this->_propTitle._rgCallbacks._celem = 0LL;
  this->_propTitle._rgCallbacks._celemCapacity = 0LL;
  pszStringData = this->_propTitle._pProp._pszStringData;
  if ( pszStringData )
  {
    CoTaskMemFree(pszStringData);
    this->_propTitle._pProp._pszStringData = 0LL;
  }
  this->_propTitle._pProp._cchStringData = 0LL;
  this->_propTitle._pProp._cchStringDataCapacity = 0LL;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
