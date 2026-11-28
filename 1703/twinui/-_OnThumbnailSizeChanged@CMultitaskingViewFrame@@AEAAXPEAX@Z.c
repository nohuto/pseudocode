/*
 * XREFs of ?_OnThumbnailSizeChanged@CMultitaskingViewFrame@@AEAAXPEAX@Z @ 0x180322000
 * Callers:
 *     ?v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800D6F80 (-v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMultitaskingViewFrame::_OnThumbnailSizeChanged(CMultitaskingViewFrame *this, void *hThumb)
{
  WeakReference::IWeakReference *ptr; // rbx
  HRESULT v5; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IMultitaskingViewAnimation> spMultitaskingViewAnimation; // [rsp+30h] [rbp+8h] BYREF

  spMultitaskingViewAnimation.ptr_ = 0LL;
  ptr = this->_spFrameLevelAnimation.ptr_;
  if ( ptr )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spMultitaskingViewAnimation);
    v5 = ptr->Get(ptr, &GUID_a1b0cf80_ce10_4efd_8623_e2697c1b0f4b, (void **)&spMultitaskingViewAnimation.ptr_);
    if ( v5 >= 0 )
      spMultitaskingViewAnimation.ptr_->ThumbnailSourceSizeChanged(spMultitaskingViewAnimation.ptr_, hThumb);
    else
      wil::details::in1diag3::_Log_Hr(retaddr, 0x3CFu, "shell\\twinui\\multitaskingview\\lib\\frame.cpp", v5);
  }
  this->_spRootElement.ptr_->ThumbnailSizeChanged(this->_spRootElement.ptr_, hThumb);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spMultitaskingViewAnimation);
}
