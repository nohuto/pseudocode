/*
 * XREFs of ?_HasListenerID@?$ObservableProperty@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@AEAA_NPEAX@Z @ 0x180320380
 * Callers:
 *     ObservableProperty_Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::AddListener__lambda_f388ba99653cfb86d5d2a92c071f58bb___ @ 0x18031F8D0 (ObservableProperty_Windows--Internal--NativeString_Windows--Internal--CoTaskMemPolicy_unsigned_s.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

char __fastcall ObservableProperty<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::_HasListenerID(
        ObservableProperty<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *this,
        void *pvListenerID)
{
  Microsoft::WRL::ComPtr<IObservablePropertyCallback> *parray; // rbx
  Microsoft::WRL::ComPtr<IObservablePropertyCallback> *v4; // rdi

  parray = this->_rgCallbacks._parray;
  v4 = &parray[this->_rgCallbacks._celem];
  while ( 1 )
  {
    if ( parray == v4 )
      return 0;
    if ( parray->ptr_->GetListenerID(parray->ptr_) == pvListenerID )
      break;
    ++parray;
  }
  return 1;
}
