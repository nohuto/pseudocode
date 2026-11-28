/*
 * XREFs of ??_EAllUpViewDismissalAnimationCoordinator@@UEAAPEAXI@Z @ 0x1803254F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1MultitaskingViewAnimationCoordinatorBase@@QEAA@XZ @ 0x18032512C (--1MultitaskingViewAnimationCoordinatorBase@@QEAA@XZ.c)
 */

AllUpViewDismissalAnimationCoordinator *__fastcall AllUpViewDismissalAnimationCoordinator::`vector deleting destructor'(
        AllUpViewDismissalAnimationCoordinator *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_itemSwitchedTo);
  this->refcount_ = -1073741823;
  MultitaskingViewAnimationCoordinatorBase::~MultitaskingViewAnimationCoordinatorBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
