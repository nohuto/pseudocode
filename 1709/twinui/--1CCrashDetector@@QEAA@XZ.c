/*
 * XREFs of ??1CCrashDetector@@QEAA@XZ @ 0x18017DE60
 * Callers:
 *     ??_GHostedApplicationActivationContext@HostedApplicationExperienceManager@@QEAAPEAXI@Z @ 0x18017EF14 (--_GHostedApplicationActivationContext@HostedApplicationExperienceManager@@QEAAPEAXI@Z.c)
 *     _HostedApplicationExperienceManager::HostedApplicationActivationContext::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x18017EFA6 (_HostedApplicationExperienceManager--HostedApplicationActivationContext--_scalar_de_ea_18017EFA6.c)
 *     ??_GCCrashDetector@@QEAAPEAXI@Z @ 0x1801C8510 (--_GCCrashDetector@@QEAAPEAXI@Z.c)
 *     _ComponentUIHostedAppFrame::ComponentUIHostedAppFrame_::_1_::dtor$7 @ 0x18036554B (_ComponentUIHostedAppFrame--ComponentUIHostedAppFrame_--_1_--dtor$7.c)
 *     ??1ComponentUIHostedAppFrame@@EEAA@XZ @ 0x1803655E8 (--1ComponentUIHostedAppFrame@@EEAA@XZ.c)
 *     _ComponentUIHostedAppFrame::_ComponentUIHostedAppFrame_::_1_::dtor$7 @ 0x180365950 (_ComponentUIHostedAppFrame--_ComponentUIHostedAppFrame_--_1_--dtor$7.c)
 *     ??1CPickerController@@MEAA@XZ @ 0x180368320 (--1CPickerController@@MEAA@XZ.c)
 *     _CPickerController::_CPickerController_::_1_::dtor$9 @ 0x1803687E4 (_CPickerController--_CPickerController_--_1_--dtor$9.c)
 *     _CPickerController::CPickerController_::_1_::dtor$9 @ 0x180377190 (_CPickerController--CPickerController_--_1_--dtor$9.c)
 *     ??1FlowUIBase@@UEAA@XZ @ 0x1803D8A90 (--1FlowUIBase@@UEAA@XZ.c)
 *     ??_GCSplashScreenTimer@@EEAAPEAXI@Z @ 0x18040BD20 (--_GCSplashScreenTimer@@EEAAPEAXI@Z.c)
 *     _CSplashScreenTimer::_scalar_deleting_destructor__::_1_::dtor$5 @ 0x18040BDFD (_CSplashScreenTimer--_scalar_deleting_destructor__--_1_--dtor$5.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?StopMonitoring@CCrashDetector@@QEAAXXZ @ 0x180182598 (-StopMonitoring@CCrashDetector@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CCrashDetector::~CCrashDetector(CCrashDetector *this)
{
  char *obj; // rcx
  CCrashDetector::CHandler *v3; // rcx

  if ( this->_pWaiter )
    CCrashDetector::StopMonitoring(this);
  obj = (char *)this->_shMonitoredObject._obj;
  this->_shMonitoredObject._obj = 0LL;
  if ( (unsigned __int64)(obj - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(obj);
  v3 = this->_spHandler._obj;
  this->_spHandler._obj = 0LL;
  if ( v3 )
    ((void (__fastcall *)(CCrashDetector::CHandler *, __int64))v3->~CCrashDetector::CHandler)(v3, 1LL);
}
