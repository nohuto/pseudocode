/*
 * XREFs of ?Invoke@CWindowData@AsyncWindowOperation@Internal@Windows@@UEAAJPEAUIInspectable@@0@Z @ 0x1801CA520
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000CA04 (--$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Mic.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800424A0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::AsyncWindowOperation::CWindowData::Invoke(
        Windows::Internal::AsyncWindowOperation::CWindowData *this,
        IInspectable *__formal,
        IInspectable *a3)
{
  Windows::Internal::AsyncWindowOptions *p_options; // rbx
  __int64 v4; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::IAsyncOperationLocal> spOperation; // [rsp+40h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> spInspectable; // [rsp+58h] [rbp+28h] BYREF

  spInspectable.ptr_ = 0LL;
  p_options = &this->_options;
  Microsoft::WRL::WeakRef::As<IInspectable>(
    (Microsoft::WRL::WeakRef *)&this->_options,
    (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IInspectable> >)&spInspectable);
  spOperation.ptr_ = 0LL;
  v4 = *(_QWORD *)p_options;
  *(_QWORD *)p_options = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  if ( spInspectable.ptr_ )
  {
    spOperation.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spOperation);
    spInspectable.ptr_->QueryInterface(
      spInspectable.ptr_,
      &GUID_7a900af8_b975_45f7_8c93_3ae17df5c5d0,
      (void **)&spOperation);
    if ( spOperation.ptr_ )
      spOperation.ptr_->Dismiss(spOperation.ptr_);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spOperation);
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&spInspectable);
  return 0LL;
}
