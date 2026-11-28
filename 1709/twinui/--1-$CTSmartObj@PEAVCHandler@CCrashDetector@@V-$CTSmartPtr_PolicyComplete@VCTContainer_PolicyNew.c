/*
 * XREFs of ??1?$CTSmartObj@PEAVCHandler@CCrashDetector@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAA@XZ @ 0x180160294
 * Callers:
 *     _CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring_::_1_::dtor$1 @ 0x18010F3FB (_CCrashDetector--_TakeOwnershipOfHandleAndStartMonitoring_--_1_--dtor$1.c)
 *     _CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring_::_1_::dtor$2 @ 0x18010F407 (_CCrashDetector--_TakeOwnershipOfHandleAndStartMonitoring_--_1_--dtor$2.c)
 *     _CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring_::_1_::dtor$3 @ 0x18010F413 (_CCrashDetector--_TakeOwnershipOfHandleAndStartMonitoring_--_1_--dtor$3.c)
 *     _CCrashDetector::_CCrashDetector_::_1_::dtor$0 @ 0x18017DEC5 (_CCrashDetector--_CCrashDetector_--_1_--dtor$0.c)
 *     _CCrashDetector::_CCrashDetector_::_1_::dtor$2 @ 0x18017DEE1 (_CCrashDetector--_CCrashDetector_--_1_--dtor$2.c)
 *     _CCrashDetector::_CCrashDetector_::_1_::dtor$3 @ 0x18017DEED (_CCrashDetector--_CCrashDetector_--_1_--dtor$3.c)
 *     _CCrashDetector::_StartMonitoringThreadOfWindow_::_1_::dtor$0 @ 0x180367121 (_CCrashDetector--_StartMonitoringThreadOfWindow_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CTSmartObj<CCrashDetector::CHandler *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::~CTSmartObj<CCrashDetector::CHandler *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>(
        CTSmartPtr<CCrashDetector::CHandler,CTContainer_PolicyNewMem> *this)
{
  CCrashDetector::CHandler *obj; // r8

  obj = this->_obj;
  this->_obj = 0LL;
  if ( obj )
    ((void (__fastcall *)(CCrashDetector::CHandler *, __int64))obj->~CCrashDetector::CHandler)(obj, 1LL);
}
