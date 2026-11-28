/*
 * XREFs of ?RemoveListener@?$ObservableProperty@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@QEAAJPEAX@Z @ 0x18031FEDC
 * Callers:
 *     ?_UnregisterItemForTitleChanges@SwitchItemFilteredCollection@@AEAAJPEAUIObservableItem@@@Z @ 0x180320474 (-_UnregisterItemForTitleChanges@SwitchItemFilteredCollection@@AEAAJPEAUIObservableItem@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??_G?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x18018A914 (--_G-$ComPtr@UIProjectionContext@@@WRL@Microsoft@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall ObservableProperty<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::RemoveListener(
        ObservableProperty<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *this,
        void *pvListenerID)
{
  unsigned __int64 celem; // rbp
  unsigned int v3; // esi
  unsigned __int64 v6; // rbx
  IObservablePropertyCallback *ptr; // rcx
  unsigned __int64 v9; // r8
  void *retaddr; // [rsp+28h] [rbp+0h]

  celem = this->_rgCallbacks._celem;
  v3 = 0;
  v6 = 0LL;
  if ( celem )
  {
    while ( 1 )
    {
      ptr = this->_rgCallbacks._parray[v6].ptr_;
      if ( ptr->GetListenerID(ptr) == pvListenerID )
        break;
      if ( ++v6 >= celem )
        goto LABEL_4;
    }
    if ( v6 < this->_rgCallbacks._celem )
    {
      Microsoft::WRL::ComPtr<IProjectionContext>::`scalar deleting destructor'((Microsoft::WRL::ComPtr<IProjectionContext> *)&this->_rgCallbacks._parray[v6]);
      v9 = this->_rgCallbacks._celem;
      if ( v6 != v9 - 1 )
        memmove(&this->_rgCallbacks._parray[v6], &this->_rgCallbacks._parray[v6 + 1], 8 * (v9 - v6) - 8);
      --this->_rgCallbacks._celem;
    }
    else
    {
      v3 = -2147316575;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x56u,
        "shell\\twinui\\multitaskingview\\lib\\ObservableProperty.h",
        -2147316575);
    }
    return v3;
  }
  else
  {
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x59u,
      "shell\\twinui\\multitaskingview\\lib\\ObservableProperty.h",
      -2147024809);
    return 2147942487LL;
  }
}
