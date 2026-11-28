/*
 * XREFs of ??1?$ComPtr@VVirtualDesktopAnimationSyncNotifications@@@WRL@Microsoft@@QEAA@XZ @ 0x180277AF4
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_VirtualDesktopAnimationSyncNotifications_VirtualDesktopAnimationSyncNotifications_unsigned_long_&___ptr64__::_1_::dtor$0 @ 0x1801FBFD5 (_Microsoft--WRL--Details--MakeAndInitialize_VirtualDesktopAnimationSyncNotifications_VirtualDesk.c)
 *     _VirtualDesktopAnimationSyncNotifications_CreateInstance_::_1_::dtor$0 @ 0x1801FC021 (_VirtualDesktopAnimationSyncNotifications_CreateInstance_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<VirtualDesktopAnimationSyncNotifications>::~ComPtr<VirtualDesktopAnimationSyncNotifications>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<VirtualDesktopAnimationSyncNotifications>::InternalRelease(a1);
}
