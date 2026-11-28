/*
 * XREFs of ??4EnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@QEAAAEAU01@AEBU01@@Z @ 0x1803CDF70
 * Callers:
 *     ?HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AEAAXPEBG@Z @ 0x1803CE5A4 (-HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AEAAXPEBG@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@DeviceDisplayItem@@QEAAKXZ @ 0x1803BF8AC (-Release@DeviceDisplayItem@@QEAAKXZ.c)
 */

AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo *__fastcall AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo::operator=(
        AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo *this,
        const AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo *__that)
{
  DeviceDisplayItem *ptr; // rax
  DeviceDisplayItem *v5; // rcx
  IMiracastDeviceChallenge *v6; // rsi
  Microsoft::WRL::ComPtr<IAppLayoutItem> v8; // [rsp+30h] [rbp+8h] BYREF

  ptr = __that->spDisplayItem.ptr_;
  if ( this->spDisplayItem.ptr_ != __that->spDisplayItem.ptr_ )
  {
    if ( ptr )
      _InterlockedIncrement((volatile signed __int32 *)&ptr->_cRef);
    v5 = this->spDisplayItem.ptr_;
    this->spDisplayItem.ptr_ = ptr;
    if ( v5 )
      DeviceDisplayItem::Release(v5);
  }
  v6 = __that->spDeviceChallenge.ptr_;
  if ( this->spDeviceChallenge.ptr_ != v6 )
  {
    v8.ptr_ = (IAppLayoutItem *)__that->spDeviceChallenge.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v8);
    v8.ptr_ = (IAppLayoutItem *)this->spDeviceChallenge.ptr_;
    this->spDeviceChallenge.ptr_ = v6;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v8);
  }
  this->fInitiallyEnumeratedDevice = __that->fInitiallyEnumeratedDevice;
  this->fIsDeviceNotifiedAsAvailable = __that->fIsDeviceNotifiedAsAvailable;
  return this;
}
