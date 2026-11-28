/*
 * XREFs of ??1?$ComPtr@UIVirtualDesktopAnimationSyncNotificationServicePrivate@@@WRL@Microsoft@@QEAA@XZ @ 0x180161DC4
 * Callers:
 *     _CVirtualDesktopComponent::RuntimeClassInitialize_::_1_::dtor$7 @ 0x180112B40 (_CVirtualDesktopComponent--RuntimeClassInitialize_--_1_--dtor$7.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<IVirtualDesktopAnimationSyncNotificationServicePrivate>::~ComPtr<IVirtualDesktopAnimationSyncNotificationServicePrivate>(
        Microsoft::WRL::ComPtr<IVirtualDesktopAnimationSyncNotificationServicePrivate> *this)
{
  Microsoft::WRL::ComPtr<IVirtualDesktopAnimationSyncNotificationServicePrivate>::InternalRelease(this);
}
