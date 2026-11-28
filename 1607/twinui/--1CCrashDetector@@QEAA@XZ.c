/*
 * XREFs of ??1CCrashDetector@@QEAA@XZ @ 0x18002CE30
 * Callers:
 *     ??_GHostedApplicationActivationContext@HostedApplicationExperienceManager@@QEAAPEAXI@Z @ 0x1800294D4 (--_GHostedApplicationActivationContext@HostedApplicationExperienceManager@@QEAAPEAXI@Z.c)
 *     ??1CSplashScreenTimer@@EEAA@XZ @ 0x18002BF58 (--1CSplashScreenTimer@@EEAA@XZ.c)
 *     ??_GCCrashDetector@@QEAAPEAXI@Z @ 0x18002CCC0 (--_GCCrashDetector@@QEAAPEAXI@Z.c)
 *     _HostedApplicationExperienceManager::HostedApplicationActivationContext::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x1801F3715 (_HostedApplicationExperienceManager--HostedApplicationActivationContext--_scalar_de_ea_1801F3715.c)
 *     _CSplashScreenTimer::_CSplashScreenTimer_::_1_::dtor$5 @ 0x1801F3BC6 (_CSplashScreenTimer--_CSplashScreenTimer_--_1_--dtor$5.c)
 *     ??1CApplicationFrameService@@UEAA@XZ @ 0x1802A3C24 (--1CApplicationFrameService@@UEAA@XZ.c)
 *     _ComponentUIHostedAppFrame::ComponentUIHostedAppFrame_::_1_::dtor$7 @ 0x180480A28 (_ComponentUIHostedAppFrame--ComponentUIHostedAppFrame_--_1_--dtor$7.c)
 *     ??1ComponentUIHostedAppFrame@@EEAA@XZ @ 0x180480ADC (--1ComponentUIHostedAppFrame@@EEAA@XZ.c)
 *     _ComponentUIHostedAppFrame::_ComponentUIHostedAppFrame_::_1_::dtor$7 @ 0x180480D79 (_ComponentUIHostedAppFrame--_ComponentUIHostedAppFrame_--_1_--dtor$7.c)
 *     ??1CPickerController@@MEAA@XZ @ 0x1804838B4 (--1CPickerController@@MEAA@XZ.c)
 *     _CPickerController::_CPickerController_::_1_::dtor$9 @ 0x180483CE3 (_CPickerController--_CPickerController_--_1_--dtor$9.c)
 *     _CPickerController::CPickerController_::_1_::dtor$9 @ 0x1804931FE (_CPickerController--CPickerController_--_1_--dtor$9.c)
 *     ??1FlowUIBase@@UEAA@XZ @ 0x1804F7200 (--1FlowUIBase@@UEAA@XZ.c)
 * Callees:
 *     ?StopMonitoring@CCrashDetector@@QEAAXXZ @ 0x18002CC6C (-StopMonitoring@CCrashDetector@@QEAAXXZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18019277C (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CCrashDetector::~CCrashDetector(CCrashDetector *this)
{
  if ( *((_QWORD *)this + 2) )
    CCrashDetector::StopMonitoring(this);
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((char *)this + 8);
  CTSmartObj<CCrashDetector::CHandler *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(this);
}
