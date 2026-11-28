/*
 * XREFs of ??0MultitaskingViewAnimationCoordinatorBase@@QEAA@XZ @ 0x1800113B0
 * Callers:
 *     ??0MultitaskingViewDismissalAnimationCoordinator@@QEAA@XZ @ 0x18001005C (--0MultitaskingViewDismissalAnimationCoordinator@@QEAA@XZ.c)
 *     ??0MultitaskingViewInvocationAnimationCoordinator@@QEAA@XZ @ 0x1800106B8 (--0MultitaskingViewInvocationAnimationCoordinator@@QEAA@XZ.c)
 * Callees:
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 */

MultitaskingViewAnimationCoordinatorBase *__fastcall MultitaskingViewAnimationCoordinatorBase::MultitaskingViewAnimationCoordinatorBase(
        MultitaskingViewAnimationCoordinatorBase *this)
{
  MultitaskingViewAnimationCoordinatorBase *result; // rax

  *(_QWORD *)this = &MultitaskingViewAnimationCoordinatorBase::`vftable'{for `Microsoft::WRL::ChainInterfaces<IFrameLevelAnimationCoordinator,IAnimationCoordinator,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
  *((_QWORD *)this + 1) = &SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewAnimation,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_DWORD *)this + 16) = 0;
  *(_QWORD *)((char *)this + 68) = 31LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  memset_0((char *)this + 96, 0, 0x40uLL);
  result = this;
  *((_WORD *)this + 80) = 0;
  return result;
}
