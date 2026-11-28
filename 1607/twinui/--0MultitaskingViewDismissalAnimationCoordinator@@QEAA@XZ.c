/*
 * XREFs of ??0MultitaskingViewDismissalAnimationCoordinator@@QEAA@XZ @ 0x18001005C
 * Callers:
 *     ??0SnapAssistViewDismissalAnimationCoordinator@@QEAA@XZ @ 0x1800167B0 (--0SnapAssistViewDismissalAnimationCoordinator@@QEAA@XZ.c)
 *     ??0AllUpViewDismissalAnimationCoordinator@@QEAA@XZ @ 0x18003A790 (--0AllUpViewDismissalAnimationCoordinator@@QEAA@XZ.c)
 * Callees:
 *     ??0MultitaskingViewAnimationCoordinatorBase@@QEAA@XZ @ 0x1800113B0 (--0MultitaskingViewAnimationCoordinatorBase@@QEAA@XZ.c)
 */

MultitaskingViewDismissalAnimationCoordinator *__fastcall MultitaskingViewDismissalAnimationCoordinator::MultitaskingViewDismissalAnimationCoordinator(
        MultitaskingViewDismissalAnimationCoordinator *this)
{
  MultitaskingViewAnimationCoordinatorBase::MultitaskingViewAnimationCoordinatorBase(this);
  *((_BYTE *)this + 176) = 0;
  *(_QWORD *)this = &MultitaskingViewDismissalAnimationCoordinator::`vftable'{for `Microsoft::WRL::ChainInterfaces<IFrameLevelAnimationCoordinator,IAnimationCoordinator,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
  *((_QWORD *)this + 1) = &MultitaskingViewDismissalAnimationCoordinator::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewAnimation,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 21) = &SnapAssistViewAnimationCoordinatorBase<MultitaskingViewDismissalAnimationCoordinator>::`vftable';
  return this;
}
