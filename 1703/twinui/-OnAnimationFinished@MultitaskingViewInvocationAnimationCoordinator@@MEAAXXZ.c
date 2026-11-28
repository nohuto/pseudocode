/*
 * XREFs of ?OnAnimationFinished@MultitaskingViewInvocationAnimationCoordinator@@MEAAXXZ @ 0x180332AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall MultitaskingViewInvocationAnimationCoordinator::OnAnimationFinished(
        MultitaskingViewInvocationAnimationCoordinator *this)
{
  WeakReference::IWeakReference *ptr; // rbx
  HRESULT v3; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IInvocationAnimationHost> host; // [rsp+30h] [rbp+8h] BYREF

  ptr = this->m_host.ptr_;
  host.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&host);
  v3 = ptr->Get(ptr, &GUID_5b292bfd_6752_499b_bff1_cd8805578b96, (void **)&host.ptr_);
  if ( v3 >= 0 )
    host.ptr_->InvokeAnimationFinished(host.ptr_, this);
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x18u,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewinvocationanimationcoordinator.cpp",
      v3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&host);
}
