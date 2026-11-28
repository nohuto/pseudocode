/*
 * XREFs of ?ObservedMouseButtonUp@Notification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@UEAAJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z @ 0x18027B540
 * Callers:
 *     <none>
 * Callees:
 *     ?Disconnect@Notification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QEAAXXZ @ 0x18027AC18 (-Disconnect@Notification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QEAAXXZ.c)
 */

__int64 __fastcall CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification::ObservedMouseButtonUp(
        CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification *this,
        tagPOINT __formal,
        RAW_INPUT_MOUSE_BUTTON button)
{
  if ( button == RIMB_LEFT && this->refCount_.refCount )
  {
    *(_QWORD *)this->refCount_.refCount = GetTickCount64();
    CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification::Disconnect((CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification *)((char *)this - 8));
  }
  return 0LL;
}
