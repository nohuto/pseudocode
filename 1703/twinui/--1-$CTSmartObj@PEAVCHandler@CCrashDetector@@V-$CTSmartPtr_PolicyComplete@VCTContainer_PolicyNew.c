/*
 * XREFs of ??1?$CTSmartObj@PEAVCHandler@CCrashDetector@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAA@XZ @ 0x1801893B0
 * Callers:
 *     _CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring_::_1_::dtor$1 @ 0x18013AB58 (_CCrashDetector--_TakeOwnershipOfHandleAndStartMonitoring_--_1_--dtor$1.c)
 *     _CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring_::_1_::dtor$2 @ 0x18013AB64 (_CCrashDetector--_TakeOwnershipOfHandleAndStartMonitoring_--_1_--dtor$2.c)
 *     _CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring_::_1_::dtor$3 @ 0x18013AB70 (_CCrashDetector--_TakeOwnershipOfHandleAndStartMonitoring_--_1_--dtor$3.c)
 *     _CCrashDetector::_CCrashDetector_::_1_::dtor$0 @ 0x18013AB7C (_CCrashDetector--_CCrashDetector_--_1_--dtor$0.c)
 *     _CCrashDetector::_CCrashDetector_::_1_::dtor$2 @ 0x18013AB98 (_CCrashDetector--_CCrashDetector_--_1_--dtor$2.c)
 *     _CCrashDetector::_CCrashDetector_::_1_::dtor$3 @ 0x18013ABA4 (_CCrashDetector--_CCrashDetector_--_1_--dtor$3.c)
 *     _CCrashDetector::_StartMonitoringThreadOfWindow_::_1_::dtor$0 @ 0x18039CD51 (_CCrashDetector--_StartMonitoringThreadOfWindow_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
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
