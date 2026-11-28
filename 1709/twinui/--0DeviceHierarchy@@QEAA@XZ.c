/*
 * XREFs of ??0DeviceHierarchy@@QEAA@XZ @ 0x1804B766C
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VDeviceHierarchy@@VFlowUIBase@@V?$StandardCreator@VDeviceHierarchy@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1803D18A0 (-CreateInstance@-$ClassInfo@VDeviceHierarchy@@VFlowUIBase@@V-$StandardCreator@VDeviceHierarchy@@.c)
 * Callees:
 *     ??0FlowUIBase@@QEAA@XZ @ 0x1803D87F8 (--0FlowUIBase@@QEAA@XZ.c)
 */

void __fastcall DeviceHierarchy::DeviceHierarchy(DeviceHierarchy *this)
{
  FlowUIBase::FlowUIBase(this);
  this->__vftable = (DeviceHierarchy_vtbl *)DeviceHierarchy::`vftable';
  *(_DWORD *)&this->_fCharmActionCompleted = 0;
  this->_fTapAndSendCapable = 0;
  this->_hwndMsgProxy = 0LL;
  this->_peProgressContainer = 0LL;
  this->_peAppName = 0LL;
  this->_spSqmWriter.ptr_ = 0LL;
  this->_spDevicesFlow.ptr_ = 0LL;
  this->_spDevicesUICharmSession.ptr_ = 0LL;
  this->_spPrintQueue.ptr_ = 0LL;
  this->_uxSurface = SUS_DEVICES;
}
