/*
 * XREFs of ?Disconnect@Notification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QEAAXXZ @ 0x18027AC18
 * Callers:
 *     ??1CBaseTrayFlyoutExperienceManager@@UEAA@XZ @ 0x18027A318 (--1CBaseTrayFlyoutExperienceManager@@UEAA@XZ.c)
 *     ??1DebounceDetection@CBaseTrayFlyoutExperienceManager@@QEAA@XZ @ 0x18027A4BC (--1DebounceDetection@CBaseTrayFlyoutExperienceManager@@QEAA@XZ.c)
 *     ?BlockImmediateReshow@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QEAAXXZ @ 0x18027A964 (-BlockImmediateReshow@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QEAAXXZ.c)
 *     ?ObservedMouseButtonUp@Notification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@UEAAJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z @ 0x18027B540 (-ObservedMouseButtonUp@Notification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@UEAAJUta.c)
 *     ?UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AEAAJXZ @ 0x18027CFCC (-UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification::Disconnect(
        CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification *this)
{
  this->_debounceDetection = 0LL;
  if ( this->_cookie )
  {
    ((void (__fastcall *)(IImmersiveRawInputProvider *))this->_provider.ptr_->UnregisterForRawInput)(this->_provider.ptr_);
    this->_cookie = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_provider);
}
