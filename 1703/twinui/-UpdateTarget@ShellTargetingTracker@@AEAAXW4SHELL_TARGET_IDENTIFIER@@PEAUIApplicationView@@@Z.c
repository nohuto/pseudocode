/*
 * XREFs of ?UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x180025CC0
 * Callers:
 *     ?UnregisterContract@ShellTargetingTracker@@UEAAJK@Z @ 0x1800259D0 (-UnregisterContract@ShellTargetingTracker@@UEAAJK@Z.c)
 *     ?OnApplicationViewChanged@ShellTargetingTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180068900 (-OnApplicationViewChanged@ShellTargetingTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_C.c)
 * Callees:
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z @ 0x180025D10 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z.c)
 *     ?QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ @ 0x1800686C0 (-QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ.c)
 *     SHIsSameObject_1 @ 0x1800B32DC (SHIsSameObject_1.c)
 */

void __fastcall ShellTargetingTracker::UpdateTarget(
        ShellTargetingTracker *this,
        SHELL_TARGET_IDENTIFIER shellTargetId,
        IApplicationView *view)
{
  if ( shellTargetId != this->m_shellTargetId || !SHIsSameObject_1(this->m_applicationViewLastInFocus.ptr_, view) )
  {
    this->m_shellTargetId = shellTargetId;
    Microsoft::WRL::ComPtr<IApplicationView>::operator=(&this->m_applicationViewLastInFocus, view);
    ShellTargetingTracker::QueueTargetChangeNotifications(this);
  }
}
