/*
 * XREFs of ??$MakeAndInitialize@VSnapAssistViewDismissalAnimationCoordinator@@V1@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIMultitaskingViewAnimation@@@Details@WRL@Microsoft@@YAJPEAPEAVSnapAssistViewDismissalAnimationCoordinator@@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIMultitaskingViewAnimation@@@Z @ 0x1803266D8
 * Callers:
 *     ?SnapAssistViewDismissalAnimationCoordinator_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PEAUIMultitaskingViewAnimation@@AEBU_GUID@@PEAPEAX@Z @ 0x180326A58 (-SnapAssistViewDismissalAnimationCoordinator_CreateInstance@@YAJPEAUIWeakReference@WeakReference.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0SnapAssistViewDismissalAnimationCoordinator@@QEAA@XZ @ 0x18032677C (--0SnapAssistViewDismissalAnimationCoordinator@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@MultitaskingViewDismissalAnimationCoordinator@@QEAAJPEAUIWeakReference@WeakReference@@PEAUIMultitaskingViewAnimation@@@Z @ 0x180334EDC (-RuntimeClassInitialize@MultitaskingViewDismissalAnimationCoordinator@@QEAAJPEAUIWeakReference@W.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SnapAssistViewDismissalAnimationCoordinator,SnapAssistViewDismissalAnimationCoordinator,WeakReference::IWeakReference * &,IMultitaskingViewAnimation * &>(
        SnapAssistViewDismissalAnimationCoordinator **ppvObject,
        WeakReference::IWeakReference **arg1,
        IMultitaskingViewAnimation **arg2)
{
  SnapAssistViewDismissalAnimationCoordinator *v6; // rax
  int v7; // edi
  IMultitaskingViewAnimation *v8; // r8
  WeakReference::IWeakReference *v9; // rdx
  SnapAssistViewDismissalAnimationCoordinator *v10; // rax
  SnapAssistViewDismissalAnimationCoordinator *v11; // rbx
  Microsoft::WRL::ComPtr<SnapAssistViewDismissalAnimationCoordinator> object; // [rsp+30h] [rbp+8h] BYREF

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v6 = (SnapAssistViewDismissalAnimationCoordinator *)operator new(0xD0uLL, &std::nothrow);
  if ( v6 )
  {
    SnapAssistViewDismissalAnimationCoordinator::SnapAssistViewDismissalAnimationCoordinator(v6);
    v8 = *arg2;
    v9 = *arg1;
    v11 = v10;
    object.ptr_ = v10;
    v7 = MultitaskingViewDismissalAnimationCoordinator::RuntimeClassInitialize(v10, v9, v8);
    if ( v7 >= 0 )
    {
      if ( v11 )
        v11->AddRef(v11);
      *ppvObject = v11;
      v7 = 0;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&object);
  return (unsigned int)v7;
}
