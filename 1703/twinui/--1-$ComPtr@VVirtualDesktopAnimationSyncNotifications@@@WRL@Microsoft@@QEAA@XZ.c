/*
 * XREFs of ??1?$ComPtr@VVirtualDesktopAnimationSyncNotifications@@@WRL@Microsoft@@QEAA@XZ @ 0x18018B2A0
 * Callers:
 *     _VirtualDesktopAnimationSyncNotifications_CreateInstance_::_1_::dtor$0 @ 0x180140E70 (_VirtualDesktopAnimationSyncNotifications_CreateInstance_--_1_--dtor$0.c)
 *     _VirtualDesktopAnimationSyncNotifications_CreateInstance_::_1_::dtor$1 @ 0x180140E7C (_VirtualDesktopAnimationSyncNotifications_CreateInstance_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<VirtualDesktopAnimationSyncNotifications>::~ComPtr<VirtualDesktopAnimationSyncNotifications>(
        Microsoft::WRL::ComPtr<VirtualDesktopAnimationSyncNotifications> *this)
{
  Microsoft::WRL::ComPtr<VirtualDesktopAnimationSyncNotifications>::InternalRelease(this);
}
