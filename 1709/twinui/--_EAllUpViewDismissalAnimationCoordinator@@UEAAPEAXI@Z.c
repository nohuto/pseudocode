/*
 * XREFs of ??_EAllUpViewDismissalAnimationCoordinator@@UEAAPEAXI@Z @ 0x1802F86F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1MultitaskingViewAnimationCoordinatorBase@@QEAA@XZ @ 0x1802F8278 (--1MultitaskingViewAnimationCoordinatorBase@@QEAA@XZ.c)
 */

AllUpViewDismissalAnimationCoordinator *__fastcall AllUpViewDismissalAnimationCoordinator::`vector deleting destructor'(
        AllUpViewDismissalAnimationCoordinator *this,
        char a2)
{
  ISwitchItem *ptr; // rcx

  ptr = this->m_itemSwitchedTo.ptr_;
  if ( ptr )
  {
    this->m_itemSwitchedTo.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  this->refcount_ = -1073741823;
  MultitaskingViewAnimationCoordinatorBase::~MultitaskingViewAnimationCoordinatorBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
