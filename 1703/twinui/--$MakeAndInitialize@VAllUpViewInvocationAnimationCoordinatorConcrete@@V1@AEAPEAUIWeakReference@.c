/*
 * XREFs of ??$MakeAndInitialize@VAllUpViewInvocationAnimationCoordinatorConcrete@@V1@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIMultitaskingViewAnimation@@@Details@WRL@Microsoft@@YAJPEAPEAVAllUpViewInvocationAnimationCoordinatorConcrete@@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIMultitaskingViewAnimation@@@Z @ 0x180324F7C
 * Callers:
 *     ?AllUpViewInvocationAnimationCoordinator_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PEAUIMultitaskingViewAnimation@@AEBU_GUID@@PEAPEAX@Z @ 0x18032522C (-AllUpViewInvocationAnimationCoordinator_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0AllUpViewInvocationAnimationCoordinatorConcrete@@QEAA@XZ @ 0x180325020 (--0AllUpViewInvocationAnimationCoordinatorConcrete@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@MultitaskingViewInvocationAnimationCoordinator@@QEAAJPEAUIWeakReference@WeakReference@@PEAUIMultitaskingViewAnimation@@@Z @ 0x180332BD0 (-RuntimeClassInitialize@MultitaskingViewInvocationAnimationCoordinator@@QEAAJPEAUIWeakReference@.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<AllUpViewInvocationAnimationCoordinatorConcrete,AllUpViewInvocationAnimationCoordinatorConcrete,WeakReference::IWeakReference * &,IMultitaskingViewAnimation * &>(
        AllUpViewInvocationAnimationCoordinatorConcrete **ppvObject,
        WeakReference::IWeakReference **arg1,
        IMultitaskingViewAnimation **arg2)
{
  AllUpViewInvocationAnimationCoordinatorConcrete *v6; // rax
  int v7; // edi
  IMultitaskingViewAnimation *v8; // r8
  WeakReference::IWeakReference *v9; // rdx
  AllUpViewInvocationAnimationCoordinatorConcrete *v10; // rax
  AllUpViewInvocationAnimationCoordinatorConcrete *v11; // rbx
  Microsoft::WRL::ComPtr<AllUpViewInvocationAnimationCoordinatorConcrete> object; // [rsp+30h] [rbp+8h] BYREF

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v6 = (AllUpViewInvocationAnimationCoordinatorConcrete *)operator new(0xB8uLL, &std::nothrow);
  if ( v6 )
  {
    AllUpViewInvocationAnimationCoordinatorConcrete::AllUpViewInvocationAnimationCoordinatorConcrete(v6);
    v8 = *arg2;
    v9 = *arg1;
    v11 = v10;
    object.ptr_ = v10;
    v7 = MultitaskingViewInvocationAnimationCoordinator::RuntimeClassInitialize(v10, v9, v8);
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
