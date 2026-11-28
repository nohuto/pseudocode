/*
 * XREFs of ?GetBindCtxWithStorageFile@CFilePickerController@@UEAAJPEAPEAUIBindCtx@@@Z @ 0x1803792C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilePickerController::GetBindCtxWithStorageFile(CFilePickerController *this, IBindCtx **ppbc)
{
  unsigned int v3; // edi
  IAgileReference *ptr; // rbx
  Microsoft::WRL::ComPtr<ITaskService> v6; // [rsp+40h] [rbp+8h] BYREF

  *ppbc = 0LL;
  v3 = -2147023728;
  if ( this->_pParams->type == PICKER_TYPE_SAVE )
  {
    ptr = this->_gitMarshalBindCtx._spAgileReference.ptr_;
    if ( ptr )
    {
      v6.ptr_ = (ITaskService *)this->_gitMarshalBindCtx._spAgileReference.ptr_;
      ptr->AddRef(ptr);
      v3 = ptr->Resolve(ptr, &GUID_0000000e_0000_0000_c000_000000000046, (void **)ppbc);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
    }
  }
  return v3;
}
