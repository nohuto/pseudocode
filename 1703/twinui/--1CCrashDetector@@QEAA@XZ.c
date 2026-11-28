/*
 * XREFs of ??1CCrashDetector@@QEAA@XZ @ 0x18000BDAC
 * Callers:
 *     ??_GHostedApplicationActivationContext@HostedApplicationExperienceManager@@QEAAPEAXI@Z @ 0x18000B97C (--_GHostedApplicationActivationContext@HostedApplicationExperienceManager@@QEAAPEAXI@Z.c)
 *     ??_GCSplashScreenTimer@@EEAAPEAXI@Z @ 0x18000BF80 (--_GCSplashScreenTimer@@EEAAPEAXI@Z.c)
 *     _HostedApplicationExperienceManager::HostedApplicationActivationContext::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x18013AB1C (_HostedApplicationExperienceManager--HostedApplicationActivationContext--_scalar_de_ea_18013AB1C.c)
 *     _CSplashScreenTimer::_scalar_deleting_destructor__::_1_::dtor$5 @ 0x18013ABFC (_CSplashScreenTimer--_scalar_deleting_destructor__--_1_--dtor$5.c)
 *     ??_GCCrashDetector@@QEAAPEAXI@Z @ 0x1801E8450 (--_GCCrashDetector@@QEAAPEAXI@Z.c)
 *     _ComponentUIHostedAppFrame::ComponentUIHostedAppFrame_::_1_::dtor$7 @ 0x18039AE63 (_ComponentUIHostedAppFrame--ComponentUIHostedAppFrame_--_1_--dtor$7.c)
 *     ??1ComponentUIHostedAppFrame@@EEAA@XZ @ 0x18039AEF8 (--1ComponentUIHostedAppFrame@@EEAA@XZ.c)
 *     _ComponentUIHostedAppFrame::_ComponentUIHostedAppFrame_::_1_::dtor$7 @ 0x18039B257 (_ComponentUIHostedAppFrame--_ComponentUIHostedAppFrame_--_1_--dtor$7.c)
 *     ??1CPickerController@@MEAA@XZ @ 0x18039DEA4 (--1CPickerController@@MEAA@XZ.c)
 *     _CPickerController::_CPickerController_::_1_::dtor$9 @ 0x18039E356 (_CPickerController--_CPickerController_--_1_--dtor$9.c)
 *     _CPickerController::CPickerController_::_1_::dtor$9 @ 0x1803AC8C6 (_CPickerController--CPickerController_--_1_--dtor$9.c)
 *     ??1FlowUIBase@@UEAA@XZ @ 0x18040E04C (--1FlowUIBase@@UEAA@XZ.c)
 * Callees:
 *     ?StopMonitoring@CCrashDetector@@QEAAXXZ @ 0x18000BC10 (-StopMonitoring@CCrashDetector@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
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
