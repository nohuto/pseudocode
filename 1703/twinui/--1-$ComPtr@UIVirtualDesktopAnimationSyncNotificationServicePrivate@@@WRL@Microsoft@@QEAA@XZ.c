/*
 * XREFs of ??1?$ComPtr@UIVirtualDesktopAnimationSyncNotificationServicePrivate@@@WRL@Microsoft@@QEAA@XZ @ 0x18018B1F8
 * Callers:
 *     _CVirtualDesktopComponent::RuntimeClassInitialize_::_1_::dtor$7 @ 0x18013F5C9 (_CVirtualDesktopComponent--RuntimeClassInitialize_--_1_--dtor$7.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<IVirtualDesktopAnimationSyncNotificationServicePrivate>::~ComPtr<IVirtualDesktopAnimationSyncNotificationServicePrivate>(
        Microsoft::WRL::ComPtr<IVirtualDesktopAnimationSyncNotificationServicePrivate> *this)
{
  Microsoft::WRL::ComPtr<IVirtualDesktopAnimationSyncNotificationServicePrivate>::InternalRelease(this);
}
