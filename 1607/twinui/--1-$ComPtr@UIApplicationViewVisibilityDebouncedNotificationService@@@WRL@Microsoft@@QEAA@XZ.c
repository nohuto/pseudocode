/*
 * XREFs of ??1?$ComPtr@UIApplicationViewVisibilityDebouncedNotificationService@@@WRL@Microsoft@@QEAA@XZ @ 0x180276854
 * Callers:
 *     _CVirtualDesktopComponent::SubscribeToServices_::_1_::dtor$1 @ 0x1801FA0F8 (_CVirtualDesktopComponent--SubscribeToServices_--_1_--dtor$1.c)
 *     _CVirtualDesktopComponent::UnsubscribeFromServices_::_1_::dtor$1 @ 0x18054B18A (_CVirtualDesktopComponent--UnsubscribeFromServices_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IApplicationViewVisibilityDebouncedNotificationService>::~ComPtr<IApplicationViewVisibilityDebouncedNotificationService>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<IApplicationViewVisibilityDebouncedNotificationService>::InternalRelease(a1);
}
