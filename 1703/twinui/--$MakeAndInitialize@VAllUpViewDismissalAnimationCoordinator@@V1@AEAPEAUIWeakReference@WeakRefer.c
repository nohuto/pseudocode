/*
 * XREFs of ??$MakeAndInitialize@VAllUpViewDismissalAnimationCoordinator@@V1@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIMultitaskingViewAnimation@@AEAPEAUISwitchItem@@@Details@WRL@Microsoft@@YAJPEAPEAVAllUpViewDismissalAnimationCoordinator@@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIMultitaskingViewAnimation@@AEAPEAUISwitchItem@@@Z @ 0x180325338
 * Callers:
 *     ?AllUpViewDismissalAnimationCoordinator_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PEAUIMultitaskingViewAnimation@@PEAUISwitchItem@@AEBU_GUID@@PEAPEAX@Z @ 0x180325548 (-AllUpViewDismissalAnimationCoordinator_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0AllUpViewDismissalAnimationCoordinator@@QEAA@XZ @ 0x1803253E0 (--0AllUpViewDismissalAnimationCoordinator@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@AllUpViewDismissalAnimationCoordinator@@QEAAJPEAUIWeakReference@WeakReference@@PEAUIMultitaskingViewAnimation@@PEAUISwitchItem@@@Z @ 0x180325748 (-RuntimeClassInitialize@AllUpViewDismissalAnimationCoordinator@@QEAAJPEAUIWeakReference@WeakRefe.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<AllUpViewDismissalAnimationCoordinator,AllUpViewDismissalAnimationCoordinator,WeakReference::IWeakReference * &,IMultitaskingViewAnimation * &,ISwitchItem * &>(
        AllUpViewDismissalAnimationCoordinator **ppvObject,
        WeakReference::IWeakReference **arg1,
        IMultitaskingViewAnimation **arg2,
        ISwitchItem **arg3)
{
  AllUpViewDismissalAnimationCoordinator *v8; // rax
  int v9; // edi
  ISwitchItem *v10; // r9
  IMultitaskingViewAnimation *v11; // r8
  AllUpViewDismissalAnimationCoordinator *v12; // rax
  AllUpViewDismissalAnimationCoordinator *v13; // rbx
  WeakReference::IWeakReference *v14; // rdx
  Microsoft::WRL::ComPtr<AllUpViewDismissalAnimationCoordinator> object; // [rsp+40h] [rbp+8h] BYREF

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v8 = (AllUpViewDismissalAnimationCoordinator *)operator new(0xC8uLL, &std::nothrow);
  if ( v8 )
  {
    AllUpViewDismissalAnimationCoordinator::AllUpViewDismissalAnimationCoordinator(v8);
    v10 = *arg3;
    v11 = *arg2;
    v13 = v12;
    v14 = *arg1;
    object.ptr_ = v12;
    v9 = AllUpViewDismissalAnimationCoordinator::RuntimeClassInitialize(v12, v14, v11, v10);
    if ( v9 >= 0 )
    {
      if ( v13 )
        v13->AddRef(v13);
      *ppvObject = v13;
      v9 = 0;
    }
  }
  else
  {
    v9 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&object);
  return (unsigned int)v9;
}
