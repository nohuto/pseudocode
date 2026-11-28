/*
 * XREFs of ??0EnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@QEAA@PEAUDeviceDisplayItem@@PEAUIMiracastDeviceChallenge@@_N@Z @ 0x1803CDE80
 * Callers:
 *     ?HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@@Z @ 0x1803CE1E8 (-HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

void __fastcall AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo::EnumeratedMiracastDeviceInfo(
        AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo *this,
        DeviceDisplayItem *pDisplayItem,
        IAppLayoutItem *pDeviceChallenge,
        bool fInitiallyEnumeratedDevice_)
{
  Microsoft::WRL::ComPtr<IAppLayoutItem> *p_spDeviceChallenge; // rcx

  this->spDisplayItem.ptr_ = pDisplayItem;
  if ( pDisplayItem )
    _InterlockedIncrement((volatile signed __int32 *)&pDisplayItem->_cRef);
  p_spDeviceChallenge = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->spDeviceChallenge;
  p_spDeviceChallenge->ptr_ = pDeviceChallenge;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(p_spDeviceChallenge);
  this->fInitiallyEnumeratedDevice = fInitiallyEnumeratedDevice_;
  this->fIsDeviceNotifiedAsAvailable = 0;
}
