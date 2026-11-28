/*
 * XREFs of ??1?$CTSmartObj@PEAVCHandler@CCrashDetector@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAA@XZ @ 0x18027340C
 * Callers:
 *     _CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring_::_1_::dtor$1 @ 0x1801F3D3E (_CCrashDetector--_TakeOwnershipOfHandleAndStartMonitoring_--_1_--dtor$1.c)
 *     _CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring_::_1_::dtor$2 @ 0x1801F3D4A (_CCrashDetector--_TakeOwnershipOfHandleAndStartMonitoring_--_1_--dtor$2.c)
 *     _CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring_::_1_::dtor$3 @ 0x1801F3D56 (_CCrashDetector--_TakeOwnershipOfHandleAndStartMonitoring_--_1_--dtor$3.c)
 *     _CCrashDetector::_CCrashDetector_::_1_::dtor$0 @ 0x1801F3D68 (_CCrashDetector--_CCrashDetector_--_1_--dtor$0.c)
 *     _CCrashDetector::_CCrashDetector_::_1_::dtor$2 @ 0x1801F3D84 (_CCrashDetector--_CCrashDetector_--_1_--dtor$2.c)
 *     _CCrashDetector::_CCrashDetector_::_1_::dtor$3 @ 0x1801F3D90 (_CCrashDetector--_CCrashDetector_--_1_--dtor$3.c)
 *     _CCrashDetector::_StartMonitoringThreadOfWindow_::_1_::dtor$0 @ 0x1804824E8 (_CCrashDetector--_StartMonitoringThreadOfWindow_--_1_--dtor$0.c)
 *     _CCrashDetector::_StartMonitoringThreadOfWindow_::_1_::dtor$1 @ 0x1804824F4 (_CCrashDetector--_StartMonitoringThreadOfWindow_--_1_--dtor$1.c)
 *     _CCrashDetector::_StartMonitoringThreadOfWindow_::_1_::dtor$2 @ 0x180482500 (_CCrashDetector--_StartMonitoringThreadOfWindow_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CTSmartObj<CCrashDetector::CHandler *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::~CTSmartObj<CCrashDetector::CHandler *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>(
        __int64 (__fastcall ****a1)(_QWORD, __int64))
{
  return CTSmartObj<CCrashDetector::CHandler *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(a1);
}
