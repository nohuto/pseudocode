/*
 * XREFs of ??$MakeAndInitialize@VAllUpViewInvocationAnimationCoordinatorConcrete@@V1@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIMultitaskingViewAnimation@@@Details@WRL@Microsoft@@YAJPEAPEAVAllUpViewInvocationAnimationCoordinatorConcrete@@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIMultitaskingViewAnimation@@@Z @ 0x180040964
 * Callers:
 *     ?AllUpViewInvocationAnimationCoordinator_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PEAUIMultitaskingViewAnimation@@AEBU_GUID@@PEAPEAX@Z @ 0x1800408C4 (-AllUpViewInvocationAnimationCoordinator_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PE.c)
 * Callees:
 *     ?RuntimeClassInitialize@MultitaskingViewInvocationAnimationCoordinator@@QEAAJPEAUIWeakReference@WeakReference@@PEAUIMultitaskingViewAnimation@@@Z @ 0x1800103C8 (-RuntimeClassInitialize@MultitaskingViewInvocationAnimationCoordinator@@QEAAJPEAUIWeakReference@.c)
 *     ?InternalRelease@?$ComPtr@VAllUpViewInvocationAnimationCoordinatorConcrete@@@WRL@Microsoft@@IEAAKXZ @ 0x18001697C (-InternalRelease@-$ComPtr@VAllUpViewInvocationAnimationCoordinatorConcrete@@@WRL@Microsoft@@IEAA.c)
 *     ??0AllUpViewInvocationAnimationCoordinatorConcrete@@QEAA@XZ @ 0x180040A50 (--0AllUpViewInvocationAnimationCoordinatorConcrete@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<AllUpViewInvocationAnimationCoordinatorConcrete,AllUpViewInvocationAnimationCoordinatorConcrete,WeakReference::IWeakReference * &,IMultitaskingViewAnimation * &>(
        MultitaskingViewInvocationAnimationCoordinator **a1,
        struct IWeakReference **a2,
        struct IMultitaskingViewAnimation **a3)
{
  AllUpViewInvocationAnimationCoordinatorConcrete *v6; // rax
  MultitaskingViewInvocationAnimationCoordinator *v7; // rax
  struct IMultitaskingViewAnimation *v8; // r8
  struct IWeakReference *v9; // rdx
  MultitaskingViewInvocationAnimationCoordinator *v10; // rbx
  int v11; // edi
  MultitaskingViewInvocationAnimationCoordinator *v13; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v13 = 0LL;
  v6 = (AllUpViewInvocationAnimationCoordinatorConcrete *)operator new(
                                                            0xB8uLL,
                                                            (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = AllUpViewInvocationAnimationCoordinatorConcrete::AllUpViewInvocationAnimationCoordinatorConcrete(v6);
    v8 = *a3;
    v9 = *a2;
    v10 = v7;
    v13 = v7;
    v11 = MultitaskingViewInvocationAnimationCoordinator::RuntimeClassInitialize(v7, v9, v8);
    if ( v11 >= 0 )
    {
      if ( v10 )
        (*(void (__fastcall **)(MultitaskingViewInvocationAnimationCoordinator *))(*(_QWORD *)v10 + 8LL))(v10);
      *a1 = v10;
      v11 = 0;
    }
  }
  else
  {
    v11 = -2147024882;
  }
  Microsoft::WRL::ComPtr<AllUpViewInvocationAnimationCoordinatorConcrete>::InternalRelease((__int64 *)&v13);
  return (unsigned int)v11;
}
