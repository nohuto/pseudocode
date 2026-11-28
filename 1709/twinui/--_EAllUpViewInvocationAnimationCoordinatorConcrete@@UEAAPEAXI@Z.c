/*
 * XREFs of ??_EAllUpViewInvocationAnimationCoordinatorConcrete@@UEAAPEAXI@Z @ 0x1802F8340
 * Callers:
 *     <none>
 * Callees:
 *     ??1MultitaskingViewAnimationCoordinatorBase@@QEAA@XZ @ 0x1802F8278 (--1MultitaskingViewAnimationCoordinatorBase@@QEAA@XZ.c)
 */

AllUpViewInvocationAnimationCoordinatorConcrete *__fastcall AllUpViewInvocationAnimationCoordinatorConcrete::`vector deleting destructor'(
        AllUpViewInvocationAnimationCoordinatorConcrete *this,
        char a2)
{
  this->refcount_ = -1073741823;
  MultitaskingViewAnimationCoordinatorBase::~MultitaskingViewAnimationCoordinatorBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
