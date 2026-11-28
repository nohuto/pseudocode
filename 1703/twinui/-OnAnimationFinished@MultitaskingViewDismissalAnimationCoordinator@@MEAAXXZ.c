/*
 * XREFs of ?OnAnimationFinished@MultitaskingViewDismissalAnimationCoordinator@@MEAAXXZ @ 0x180334E00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall MultitaskingViewDismissalAnimationCoordinator::OnAnimationFinished(
        MultitaskingViewDismissalAnimationCoordinator *this)
{
  WeakReference::IWeakReference *ptr; // rbx
  HRESULT v3; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IDismissalAnimationHost> host; // [rsp+30h] [rbp+8h] BYREF

  host.ptr_ = 0LL;
  if ( !this->m_cancelled )
  {
    ptr = this->m_host.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&host);
    v3 = ptr->Get(ptr, &GUID_44165396_6e38_431d_b682_2ac4077f5b3a, (void **)&host.ptr_);
    if ( v3 >= 0 )
      host.ptr_->DismissAnimationFinished(host.ptr_, this);
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x25u,
        "shell\\twinui\\multitaskingview\\lib\\multitaskingviewdismissalanimationcoordinator.cpp",
        v3);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&host);
}
