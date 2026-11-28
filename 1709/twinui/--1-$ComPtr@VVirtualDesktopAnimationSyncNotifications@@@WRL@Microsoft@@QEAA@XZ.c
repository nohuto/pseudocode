/*
 * XREFs of ??1?$ComPtr@VVirtualDesktopAnimationSyncNotifications@@@WRL@Microsoft@@QEAA@XZ @ 0x180161E6C
 * Callers:
 *     _VirtualDesktopAnimationSyncNotifications_CreateInstance_::_1_::dtor$0 @ 0x180112CA5 (_VirtualDesktopAnimationSyncNotifications_CreateInstance_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<VirtualDesktopAnimationSyncNotifications>::~ComPtr<VirtualDesktopAnimationSyncNotifications>(
        Microsoft::WRL::ComPtr<VirtualDesktopAnimationSyncNotifications> *this)
{
  Microsoft::WRL::ComPtr<VirtualDesktopAnimationSyncNotifications>::InternalRelease(this);
}
