/*
 * XREFs of ?GetBindCtxWithStorageFile@CFilePickerController@@UEAAJPEAPEAUIBindCtx@@@Z @ 0x1803AED90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilePickerController::GetBindCtxWithStorageFile(CFilePickerController *this, IBindCtx **ppbc)
{
  unsigned int v3; // edi
  IAgileReference *ptr; // rbx
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v6; // [rsp+40h] [rbp+8h] BYREF

  *ppbc = 0LL;
  v3 = -2147023728;
  if ( this->_pParams->type == PICKER_TYPE_SAVE )
  {
    ptr = this->_gitMarshalBindCtx._spAgileReference.ptr_;
    if ( ptr )
    {
      v6.ptr_ = (ICallingProcessInfo *)this->_gitMarshalBindCtx._spAgileReference.ptr_;
      ptr->AddRef(ptr);
      v3 = ptr->Resolve(ptr, &GUID_0000000e_0000_0000_c000_000000000046, (void **)ppbc);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v6);
    }
  }
  return v3;
}
