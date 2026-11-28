/*
 * XREFs of ?RuntimeClassInitialize@MultitaskingViewInvocationAnimationCoordinator@@QEAAJPEAUIWeakReference@WeakReference@@PEAUIMultitaskingViewAnimation@@@Z @ 0x1800103C8
 * Callers:
 *     ??$MakeAndInitialize@VSnapAssistViewInvocationAnimationCoordinator@@V1@AEAPEAUIWeakReference@WeakReference@@$$T@Details@WRL@Microsoft@@YAJPEAPEAVSnapAssistViewInvocationAnimationCoordinator@@AEAPEAUIWeakReference@WeakReference@@$$QEA$$T@Z @ 0x180018890 (--$MakeAndInitialize@VSnapAssistViewInvocationAnimationCoordinator@@V1@AEAPEAUIWeakReference@Wea.c)
 *     ??$MakeAndInitialize@VAllUpViewInvocationAnimationCoordinatorConcrete@@V1@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIMultitaskingViewAnimation@@@Details@WRL@Microsoft@@YAJPEAPEAVAllUpViewInvocationAnimationCoordinatorConcrete@@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIMultitaskingViewAnimation@@@Z @ 0x180040964 (--$MakeAndInitialize@VAllUpViewInvocationAnimationCoordinatorConcrete@@V1@AEAPEAUIWeakReference@.c)
 * Callees:
 *     ?RuntimeClassInitialize@MultitaskingViewAnimationCoordinatorBase@@QEAAJXZ @ 0x180011880 (-RuntimeClassInitialize@MultitaskingViewAnimationCoordinatorBase@@QEAAJXZ.c)
 *     ??4?$ComPtr@UIMultitaskingViewAnimation@@@WRL@Microsoft@@QEAAAEAV012@PEAUIMultitaskingViewAnimation@@@Z @ 0x1800138EC (--4-$ComPtr@UIMultitaskingViewAnimation@@@WRL@Microsoft@@QEAAAEAV012@PEAUIMultitaskingViewAnimat.c)
 *     ??4?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWeakReference@WeakReference@@@Z @ 0x1800B2FC8 (--4-$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWeakReference@WeakRe.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall MultitaskingViewInvocationAnimationCoordinator::RuntimeClassInitialize(
        MultitaskingViewInvocationAnimationCoordinator *this,
        struct IWeakReference *a2,
        struct IMultitaskingViewAnimation *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v6 = MultitaskingViewAnimationCoordinatorBase::RuntimeClassInitialize(this);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4D,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewinvocationanimationcoordinator.cpp",
      (const char *)(unsigned int)v6,
      v9);
    return v7;
  }
  else
  {
    Microsoft::WRL::ComPtr<WeakReference::IWeakReference>::operator=((char *)this + 48, a2);
    Microsoft::WRL::ComPtr<IMultitaskingViewAnimation>::operator=((char *)this + 88, a3);
    return 0LL;
  }
}
