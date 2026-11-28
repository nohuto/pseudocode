/*
 * XREFs of ??1FlowUIBase@@UEAA@XZ @ 0x18040E04C
 * Callers:
 *     ??1SharingUI@@EEAA@XZ @ 0x18040E110 (--1SharingUI@@EEAA@XZ.c)
 *     ??_EFlowUIBase@@UEAAPEAXI@Z @ 0x18040E390 (--_EFlowUIBase@@UEAAPEAXI@Z.c)
 *     ??1DevicesUI@@UEAA@XZ @ 0x1804EECFC (--1DevicesUI@@UEAA@XZ.c)
 *     ??_EDeviceHierarchy@@UEAAPEAXI@Z @ 0x1804F3790 (--_EDeviceHierarchy@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1CCrashDetector@@QEAA@XZ @ 0x18000BDAC (--1CCrashDetector@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x180193CBC (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 */

void __fastcall FlowUIBase::~FlowUIBase(FlowUIBase *this)
{
  char *obj; // rcx
  IShellTaskScheduler *ptr; // rcx

  CCrashDetector::~CCrashDetector(&this->_monitorSourceProcess);
  DirectUI::SimpleTimer::Stop(&this->_timerSetFocus);
  operator delete(this->_timerSetFocus._pInvoker);
  obj = (char *)this->_ahPickersDismissed._obj;
  this->_ahPickersDismissed._obj = 0LL;
  if ( (unsigned __int64)(obj - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(obj);
  ptr = this->_spScheduler.ptr_;
  if ( ptr )
  {
    this->_spScheduler.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spRunningShareSink);
  CoTaskMemFree(this->_spszSourceAppID._psz);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spPopupWindow);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spRunningShareMgr);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spSharingPlatform);
  CElementWithProxy<DirectUI::Element>::~CElementWithProxy<DirectUI::Element>(this);
}
