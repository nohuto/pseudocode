/*
 * XREFs of ??1?$ComPtr@VCFileUpdateResult@@@WRL@Microsoft@@QEAA@XZ @ 0x1803549AC
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CFileUpdateResult_IFileUpdateResult_Windows::Storage::Provider::IFileUpdateRequest_____ptr64_&___ptr64_IShellItem_____ptr64_&___ptr64__::_1_::dtor$2 @ 0x18035492F (_Microsoft--WRL--Details--MakeAndInitialize_CFileUpdateResult_IFileUpdateResult_Win_ea_18035492F.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::WRL::ComPtr<CFileUpdateResult>::~ComPtr<CFileUpdateResult>(
        Microsoft::WRL::ComPtr<CFileUpdateResult> *this)
{
  CFileUpdateResult *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    ptr->Release(&ptr->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFileUpdateResult>);
  }
}
