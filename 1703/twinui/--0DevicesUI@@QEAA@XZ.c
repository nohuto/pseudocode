/*
 * XREFs of ??0DevicesUI@@QEAA@XZ @ 0x1804EEB78
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VDevicesUI@@VFlowUIBase@@V?$StandardCreator@VDevicesUI@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1804070C0 (-CreateInstance@-$ClassInfo@VDevicesUI@@VFlowUIBase@@V-$StandardCreator@VDevicesUI@@@DirectUI@@@.c)
 * Callees:
 *     ??0FlowUIBase@@QEAA@XZ @ 0x18040DDB4 (--0FlowUIBase@@QEAA@XZ.c)
 */

void __fastcall DevicesUI::DevicesUI(DevicesUI *this)
{
  FlowUIBase::FlowUIBase(this);
  this->FlowUIBase::CElementWithProxy<DirectUI::Element>::DirectUI::Element::__vftable = (DevicesUI_vtbl *)DevicesUI::`vftable'{for `FlowUIBase'};
  this->IDeviceElementNotify::__vftable = (IDeviceElementNotify_vtbl *)DevicesUI::`vftable'{for `IDeviceElementNotify'};
  this->_spPrintQueue.ptr_ = 0LL;
  this->_timerShowInitialUI.id = 0LL;
  this->_timerShowInitialUI.fHandled = 0;
  *(_QWORD *)&this->_timerShowInitialUI.timeStarted.wYear = 0LL;
  *(_QWORD *)&this->_timerShowInitialUI.timeStarted.wHour = 0LL;
  this->_timerShowProgress.id = 0LL;
  this->_timerShowProgress.fHandled = 0;
  *(_QWORD *)&this->_timerShowProgress.timeStarted.wYear = 0LL;
  *(_QWORD *)&this->_timerShowProgress.timeStarted.wHour = 0LL;
  this->_timerHideProgress.id = 0LL;
  this->_timerHideProgress.fHandled = 0;
  *(_QWORD *)&this->_timerHideProgress.timeStarted.wYear = 0LL;
  *(_QWORD *)&this->_timerHideProgress.timeStarted.wHour = 0LL;
  this->_spSqmWriter.ptr_ = 0LL;
  this->_spDevicesCharmUISession.ptr_ = 0LL;
  this->_spUnkUIObject.ptr_ = 0LL;
  this->_spDeviceElementSource.ptr_ = 0LL;
  this->_spFlowProvider.ptr_ = 0LL;
  this->_spPopupDismissTimer._obj = 0LL;
  this->_spProjectCharmSession.ptr_ = 0LL;
  this->_spTrackedMiracastConnection.ptr_ = 0LL;
  this->_strInProgressRePairDeviceInterfaceID._pszStringData = 0LL;
  this->_strInProgressRePairDeviceInterfaceID._cchStringData = 0LL;
  this->_strInProgressRePairDeviceInterfaceID._cchStringDataCapacity = 0LL;
  this->_timerShowInitialUI.seed = 3041707794LL;
  this->_dfFlags = DFF_SHOWALL;
  this->_fAppInvoked = 1;
  this->_fPlayCommandSent = 0;
  this->_timerShowInitialUI.msPeriod = 200;
  this->_timerShowProgress.seed = 1214803686LL;
  this->_timerShowProgress.msPeriod = 500;
  this->_timerHideProgress.seed = 1704249039LL;
  this->_timerHideProgress.msPeriod = 1000;
  this->_dwFadeOutShowAllLinkCookie = 0;
}
