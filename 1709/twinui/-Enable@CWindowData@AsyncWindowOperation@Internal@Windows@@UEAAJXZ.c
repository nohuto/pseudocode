/*
 * XREFs of ?Enable@CWindowData@AsyncWindowOperation@Internal@Windows@@UEAAJXZ @ 0x1801A4780
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18003F034 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180081780 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@.c)
 *     ?InternalResolve@WeakRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAUIInspectable@@@Z @ 0x180082524 (-InternalResolve@WeakRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAUIInspectable@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::AsyncWindowOperation::CWindowData::Enable(
        Windows::Internal::AsyncWindowOperation::CWindowData *this)
{
  unsigned int v2; // edi
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *ptr; // rcx
  __int64 (__fastcall *Release)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *); // rax
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Core::ICoreApplicationViewInternal> spViewInternal; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::WeakRef wpViewInternal; // [rsp+48h] [rbp+10h] BYREF

  v2 = 1;
  if ( BYTE4(this->_hwndOwner) )
  {
    v2 = 0;
    EnableWindow(*(HWND *)&this->gap40, 1);
    BYTE4(this->_hwndOwner) = 0;
  }
  wpViewInternal.ptr_ = 0LL;
  if ( *(_QWORD *)&this->_options
    && (int)CMarshaledInterface::_Unmarshal(
              (CMarshaledInterface *)&this->_options,
              &GUID_00000037_0000_0000_c000_000000000046,
              (void **)&wpViewInternal.ptr_,
              1) >= 0 )
  {
    spViewInternal.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spViewInternal);
    Microsoft::WRL::WeakRef::InternalResolve(
      &wpViewInternal,
      &GUID_2e5500b6_66ad_467f_abb5_022a64283d88,
      &spViewInternal.ptr_);
    if ( spViewInternal.ptr_ )
      ((void (__fastcall *)(Windows::ApplicationModel::Core::ICoreApplicationViewInternal *, IWeakReference *))spViewInternal.ptr_->remove_ModeCancelRequested)(
        spViewInternal.ptr_,
        this->_wpOperation.ptr_);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spViewInternal);
  }
  ptr = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *)wpViewInternal.ptr_;
  if ( wpViewInternal.ptr_ )
  {
    wpViewInternal.ptr_ = 0LL;
    Release = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *))ptr->Release;
    if ( Release == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release(ptr);
    else
      Release(ptr);
  }
  return v2;
}
