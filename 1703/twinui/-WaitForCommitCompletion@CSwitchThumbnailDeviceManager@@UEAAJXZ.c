/*
 * XREFs of ?WaitForCommitCompletion@CSwitchThumbnailDeviceManager@@UEAAJXZ @ 0x1803381C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSwitchThumbnailDeviceManager::WaitForCommitCompletion(
        CGridTelemetryController *this,
        ISwitchItem *pSwitchItem)
{
  ISwitchItemController *ptr; // rcx

  ptr = this->_spSwitchItemController.ptr_;
  if ( ptr )
    return ((__int64 (__fastcall *)(ISwitchItemController *, ISwitchItem *))ptr->IsDraggable)(ptr, pSwitchItem);
  else
    return 0LL;
}
