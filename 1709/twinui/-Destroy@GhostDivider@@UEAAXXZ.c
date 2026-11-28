/*
 * XREFs of ?Destroy@GhostDivider@@UEAAXXZ @ 0x1802ABA00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_f07b073e10535e10007a5aaae1891d57___ @ 0x1802AB6B4 (DCompThumbnailHelpers--DCompThumbnail_MakeAnimationHandler__lambda_f07b073e10535e10007a5aaae1891.c)
 *     ?InternalRelease@?$ComPtr@VGhostDivider@@@WRL@Microsoft@@IEAAKXZ @ 0x1802ABC04 (-InternalRelease@-$ComPtr@VGhostDivider@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall GhostDivider::Destroy(GhostDivider *this)
{
  HRESULT v2; // edi
  IDCompBatchAnimationCallback *v3; // rdx
  HRESULT AnimationHandler__lambda_f07b073e10535e10007a5aaae1891d57; // eax
  __int64 v5; // rdx
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IUIAnimationStoryboardEventHandler2> handler; // [rsp+50h] [rbp+8h] BYREF
  GhostDivider::Destroy::__l5::<lambda_f07b073e10535e10007a5aaae1891d57> postHandler; // [rsp+58h] [rbp+10h] BYREF
  GhostDivider::Destroy::__l5::<lambda_f07b073e10535e10007a5aaae1891d57> ghostDividerHidden; // [rsp+60h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<GhostDivider> refThis; // [rsp+68h] [rbp+20h] BYREF

  v2 = -2147467259;
  if ( !this->m_thumbnail.ptr_ )
    goto LABEL_6;
  refThis.ptr_ = this;
  _InterlockedIncrement(&this->refcount_);
  ghostDividerHidden.refThis.ptr_ = this;
  _InterlockedIncrement(&this->refcount_);
  handler.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&handler);
  postHandler.refThis.ptr_ = this;
  _InterlockedIncrement(&this->refcount_);
  AnimationHandler__lambda_f07b073e10535e10007a5aaae1891d57 = DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_f07b073e10535e10007a5aaae1891d57___(
                                                                (GhostDivider::Destroy::__l5::<lambda_f07b073e10535e10007a5aaae1891d57>)&postHandler,
                                                                v3,
                                                                &handler.ptr_);
  v2 = AnimationHandler__lambda_f07b073e10535e10007a5aaae1891d57;
  if ( AnimationHandler__lambda_f07b073e10535e10007a5aaae1891d57 >= 0 )
    v2 = ((__int64 (__fastcall *)(IDCompThumbnail *, __int64, __int64, IUIAnimationStoryboardEventHandler2 *))this->m_thumbnail.ptr_->SetOpacity)(
           this->m_thumbnail.ptr_,
           v5,
           3LL,
           handler.ptr_);
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x9Cu,
      "shell\\twinui\\jointresize\\lib\\ghostdivider.cpp",
      AnimationHandler__lambda_f07b073e10535e10007a5aaae1891d57);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&handler);
  Microsoft::WRL::ComPtr<GhostDivider>::InternalRelease(&ghostDividerHidden.refThis);
  Microsoft::WRL::ComPtr<GhostDivider>::InternalRelease(&refThis);
  if ( v2 < 0 )
  {
LABEL_6:
    wil::details::in1diag3::_Log_Hr(retaddr, 0xA2u, "shell\\twinui\\jointresize\\lib\\ghostdivider.cpp", v2);
    DestroyWindow(this->_hwnd);
  }
}
