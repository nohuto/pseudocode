/*
 * XREFs of ??0FlowUIBase@@QEAA@XZ @ 0x1803D87F8
 * Callers:
 *     ??0SharingUI@@QEAA@XZ @ 0x1803D8924 (--0SharingUI@@QEAA@XZ.c)
 *     ??0DevicesUI@@QEAA@XZ @ 0x1804B2B18 (--0DevicesUI@@QEAA@XZ.c)
 *     ??0DeviceHierarchy@@QEAA@XZ @ 0x1804B766C (--0DeviceHierarchy@@QEAA@XZ.c)
 * Callees:
 *     ??0CCrashDetector@@QEAA@XZ @ 0x18000A5B8 (--0CCrashDetector@@QEAA@XZ.c)
 *     ??0?$CElementWithProxy@VElement@DirectUI@@@@QEAA@XZ @ 0x1803D8678 (--0-$CElementWithProxy@VElement@DirectUI@@@@QEAA@XZ.c)
 */

void __fastcall FlowUIBase::FlowUIBase(FlowUIBase *this)
{
  CElementWithProxy<DirectUI::Element>::CElementWithProxy<DirectUI::Element>(this);
  this->__vftable = (FlowUIBase_vtbl *)FlowUIBase::`vftable';
  this->_spSharingPlatform.ptr_ = 0LL;
  this->_spRunningShareMgr.ptr_ = 0LL;
  this->_spPopupWindow.ptr_ = 0LL;
  this->_hrPlatform = -2147467259;
  this->_spszSourceAppID._psz = 0LL;
  this->_spRunningShareSink.ptr_ = 0LL;
  this->_dwRunningShareSinkCookie = 0;
  this->_spScheduler.ptr_ = 0LL;
  this->_st = -1;
  this->_fFocusSet = 0;
  this->_ahPickersDismissed._obj = 0LL;
  this->_timerSetFocus._hAction = 0LL;
  this->_timerSetFocus._pInvoker = 0LL;
  *(_QWORD *)&this->_timerSetFocus._flDuration = 0LL;
  this->_peInitialFocus = 0LL;
  this->_dwSourcePID = 0;
  CCrashDetector::CCrashDetector(&this->_monitorSourceProcess);
}
