/*
 * XREFs of ??1DebounceDetection@CBaseTrayFlyoutExperienceManager@@QEAA@XZ @ 0x1802595FC
 * Callers:
 *     _CBaseTrayFlyoutExperienceManager::_CBaseTrayFlyoutExperienceManager_::_1_::dtor$8 @ 0x1802595D9 (_CBaseTrayFlyoutExperienceManager--_CBaseTrayFlyoutExperienceManager_--_1_--dtor$8.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Disconnect@Notification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QEAAXXZ @ 0x180259C20 (-Disconnect@Notification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CBaseTrayFlyoutExperienceManager::DebounceDetection::~DebounceDetection(
        CBaseTrayFlyoutExperienceManager::DebounceDetection *this)
{
  Microsoft::WRL::ComPtr<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification> *p_notification; // rbx
  CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification *ptr; // rcx

  this->_dismissTime = 0LL;
  p_notification = &this->_notification;
  ptr = this->_notification.ptr_;
  if ( ptr )
  {
    CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification::Disconnect(ptr);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)p_notification);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)p_notification);
}
