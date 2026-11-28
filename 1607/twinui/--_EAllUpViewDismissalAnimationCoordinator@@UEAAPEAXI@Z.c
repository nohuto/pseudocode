/*
 * XREFs of ??_EAllUpViewDismissalAnimationCoordinator@@UEAAPEAXI@Z @ 0x18003A740
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VMultitaskingViewDismissalAnimationCoordinator@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180015DC0 (-Release@-$RuntimeClass@U-$InterfaceList@VMultitaskingViewDismissalAnimationCoordinator@@VNil@De.c)
 * Callees:
 *     ??1MultitaskingViewAnimationCoordinatorBase@@QEAA@XZ @ 0x18001142C (--1MultitaskingViewAnimationCoordinatorBase@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

AllUpViewDismissalAnimationCoordinator *__fastcall AllUpViewDismissalAnimationCoordinator::`vector deleting destructor'(
        AllUpViewDismissalAnimationCoordinator *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((char *)this + 192);
  *((_DWORD *)this + 47) = -1073741823;
  MultitaskingViewAnimationCoordinatorBase::~MultitaskingViewAnimationCoordinatorBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
