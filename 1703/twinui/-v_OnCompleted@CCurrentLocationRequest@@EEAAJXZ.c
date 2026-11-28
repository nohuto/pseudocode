/*
 * XREFs of ?v_OnCompleted@CCurrentLocationRequest@@EEAAJXZ @ 0x180393670
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x18038E7A0 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 *     BindCtx_CreateWithObjectParam_0 @ 0x180395C9C (BindCtx_CreateWithObjectParam_0.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CCurrentLocationRequest::v_OnCompleted(CCurrentLocationRequest *this)
{
  IBindCtx *ptr; // rbx
  int v3; // esi
  const wchar_t *v4; // rcx
  Microsoft::WRL::ComPtr<Windows::Storage::IStorageItem> spValidatedLocation; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IBindCtx> spbcLocation; // [rsp+58h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IAppInstanceViewPriv> spView; // [rsp+60h] [rbp+30h] BYREF

  ptr = 0LL;
  spView.ptr_ = 0LL;
  spbcLocation.ptr_ = (IBindCtx *)&spValidatedLocation;
  spValidatedLocation.ptr_ = *(Windows::Storage::IStorageItem **)&this->gap28;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spValidatedLocation);
  v3 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv>>>(
         (Microsoft::WRL::WeakRef)&spValidatedLocation,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv> >)&spView);
  if ( v3 >= 0 )
  {
    spbcLocation.ptr_ = 0LL;
    if ( this->_wpView.ptr_ )
    {
      spValidatedLocation.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spValidatedLocation);
      if ( (int)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))CStorageItem_GetValidatedStorageItem)(
                  this->_wpView.ptr_,
                  (Microsoft::WRL::Details::ReferenceCountOrWeakReferencePointer)this->refCount_.refCount,
                  &spValidatedLocation) >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spbcLocation);
        BindCtx_CreateWithObjectParam_0(v4, spValidatedLocation.ptr_, &spbcLocation.ptr_);
        ptr = spbcLocation.ptr_;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spValidatedLocation);
    }
    v3 = spView.ptr_->ProvideCurrentLocation(spView.ptr_, ptr);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spbcLocation);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spView);
  return (unsigned int)v3;
}
